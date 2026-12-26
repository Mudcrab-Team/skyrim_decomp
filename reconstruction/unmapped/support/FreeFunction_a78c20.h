// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// basic_string, char_traits, allocator, operator+: OBSERVED; names of the standard headers
#pragma once

#include <string>

namespace std {
extern template basic_string<char, char_traits<char>, allocator<char>> operator+<char, char_traits<char>, allocator<char>>(
    const char* const, basic_string<char, char_traits<char>, allocator<char>>&&);  // compared: 0xa78c20
}  // namespace std
