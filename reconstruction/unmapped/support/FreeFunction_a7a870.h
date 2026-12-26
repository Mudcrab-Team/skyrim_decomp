// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// basic_ostream, char_traits, _Insert_string: OBSERVED; names of the standard headers
#pragma once

#include <cstddef>
#include <ostream>
#include <string>

extern template std::basic_ostream<char, std::char_traits<char>>& std::_Insert_string<char, std::char_traits<char>, std::size_t>(
    std::basic_ostream<char, std::char_traits<char>>&, const char* const, std::size_t);  // compared: 0xa7a870
