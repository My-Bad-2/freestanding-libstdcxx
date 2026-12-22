// -*- C++ -*- [std.modules] module std.compat (freestanding subset)

// Copyright The GNU Toolchain Authors.
//
// This file is part of the GNU ISO C++ Library.  This library is free
// software; you can redistribute it and/or modify it under the
// terms of the GNU General Public License as published by the
// Free Software Foundation; either version 3.
//
// Under Section 7 of GPL version 3, you are granted additional
// permissions described in the GCC Runtime Library Exception, version
// 3.1, as published by the Free Software Foundation.

module;

#if __has_include(<stdbit.h>)
#include <stdbit.h>
#endif
#if __has_include(<stdckdint.h>)
#include <stdckdint.h>
#endif

export module std.compat;
export import std;

// 17.13.2 <cstdarg>
export
{
  using std::va_list;
}

// 17.2.1 <cstddef> [cstddef.syn]
export
{
  using std::max_align_t;
  using std::nullptr_t;
  using std::ptrdiff_t;
  using std::size_t;
}

// 17.4 <cstdint>
export
{
  using std::int8_t;
  using std::int16_t;
  using std::int32_t;
  using std::int64_t;
  using std::int_fast16_t;
  using std::int_fast32_t;
  using std::int_fast64_t;
  using std::int_fast8_t;
  using std::int_least16_t;
  using std::int_least32_t;
  using std::int_least64_t;
  using std::int_least8_t;
  using std::intmax_t;
  using std::intptr_t;
  using std::uint8_t;
  using std::uint16_t;
  using std::uint32_t;
  using std::uint64_t;
#ifdef __SIZEOF_INT128__
  using std::int128_t;
  using std::uint128_t;
#endif
  using std::uint_fast16_t;
  using std::uint_fast32_t;
  using std::uint_fast64_t;
  using std::uint_fast8_t;
  using std::uint_least16_t;
  using std::uint_least32_t;
  using std::uint_least64_t;
  using std::uint_least8_t;
  using std::uintmax_t;
  using std::uintptr_t;
}

// 17.2.2 <cstdlib> [cstdlib.syn]
export
{
  using std::abort;
  using std::atexit;
  using std::exit;
#ifdef _GLIBCXX_HAVE_AT_QUICK_EXIT
  using std::at_quick_exit;
#endif
#ifdef _GLIBCXX_HAVE_QUICK_EXIT
  using std::quick_exit;
#endif
#if _GLIBCXX_USE_C99_STDLIB
  using std::_Exit;
#endif
}
