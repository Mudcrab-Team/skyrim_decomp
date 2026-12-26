// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12fa610 std::mersenne_twister::operator()
// CI hash: 0x12fa610 ??R?$mersenne_twister@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@@std@@QEAAIXZ
// Adapted bodies: none
#include "FreeFunction_12fa610.h"

// Instantiates std::mt19937::operator().
template unsigned int std::mersenne_twister<unsigned int, 32, 624, 397, 31, 0x9908b0dfu, 11, 7, 0x9d2c5680u, 15, 0xefc60000u, 18>::operator()();
