// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa78c20 std::operator+
// CI hash: 0xa78c20 ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z
// Adapted bodies: none
#include "FreeFunction_a78c20.h"

// Instantiates concatenation of a C string and a moved std::string.
template std::basic_string<char, std::char_traits<char>, std::allocator<char>> std::operator+<char, std::char_traits<char>, std::allocator<char>>(
    const char* const, std::basic_string<char, std::char_traits<char>, std::allocator<char>>&&);
