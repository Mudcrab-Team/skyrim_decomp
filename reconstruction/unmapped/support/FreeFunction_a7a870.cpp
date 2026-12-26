// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa7a870 std::_Insert_string
// CI hash: 0xa7a870 ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z
// Adapted bodies: none
#include "FreeFunction_a7a870.h"

// Instantiates standard ostream string insertion.
template std::basic_ostream<char, std::char_traits<char>>& std::_Insert_string<char, std::char_traits<char>, std::size_t>(
    std::basic_ostream<char, std::char_traits<char>>&, const char* const, std::size_t);
