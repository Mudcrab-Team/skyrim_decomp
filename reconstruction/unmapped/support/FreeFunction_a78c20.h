// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// basic_string, char_traits, allocator: OBSERVED; names of the standard headers
#pragma once

#include <string>

extern template std::basic_string<char, std::char_traits<char>, std::allocator<char>> std::operator+<char, std::char_traits<char>, std::allocator<char>>(
    const char* const, std::basic_string<char, std::char_traits<char>, std::allocator<char>>&&);  // compared: 0xa78c20
