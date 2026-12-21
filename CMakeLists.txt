cmake_minimum_required(VERSION 3.28)

project(freestanding_libstdcxx LANGUAGES CXX)

set(_inc_dir "${CMAKE_CURRENT_SOURCE_DIR}/include")
set(_target_inc_dir "${_inc_dir}/x86_64-elf")
set(_src_dir "${CMAKE_CURRENT_SOURCE_DIR}/src")

# Header-only dependency (works for both kernel and userspace)
add_library(freestanding_libstdcxx_headers INTERFACE)
add_library(freestanding::libstdcxx_headers ALIAS freestanding_libstdcxx_headers)

target_include_directories(freestanding_libstdcxx_headers SYSTEM INTERFACE
    "${_inc_dir}"
    "${_target_inc_dir}"
)
target_compile_options(freestanding_libstdcxx_headers INTERFACE
    $<$<COMPILE_LANGUAGE:CXX>:-nostdinc++>
)

# Helper to build `import std;` per ABI (kernel vs. userspace must use separate BMIs)
function(freestanding_libstdcxx_add_std_module target_name abi_target)
    cmake_parse_arguments(ARG "WITH_COMPAT" "" "" ${ARGN})

    set(_module_files "${_src_dir}/std.cc")
    if(ARG_WITH_COMPAT)
        list(APPEND _module_files "${_src_dir}/std.compat.cc")
    endif()

    add_library(${target_name} OBJECT)
    target_sources(${target_name} PUBLIC
        FILE_SET CXX_MODULES
        BASE_DIRS "${_src_dir}"
        FILES ${_module_files}
    )

    target_link_libraries(${target_name}
        PUBLIC  freestanding::libstdcxx_headers
        PRIVATE ${abi_target}
    )

    target_compile_options(${target_name} PRIVATE
        -Wno-reserved-module-identifier
    )
endfunction()
