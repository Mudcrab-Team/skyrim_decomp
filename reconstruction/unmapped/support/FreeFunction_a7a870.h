// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// basic_ostream, char_traits, _Insert_string: OBSERVED; names of the standard headers
#pragma once

#include <cstddef>
#include <ostream>
#include <string>

namespace std {
extern template basic_ostream<char, char_traits<char>>& _Insert_string<char, char_traits<char>, size_t>(
    basic_ostream<char, char_traits<char>>&, const char* const, size_t);  // compared: 0xa7a870
}  // namespace std
