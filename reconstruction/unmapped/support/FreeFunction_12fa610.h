// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// mersenne_twister, mt19937: OBSERVED; names of the standard header
#pragma once

#include <random>

namespace std {
extern template unsigned int mersenne_twister<unsigned int, 32, 624, 397, 31, 0x9908b0dfu, 11, 7, 0x9d2c5680u, 15, 0xefc60000u, 18>::operator()();  // compared: 0x12fa610
}  // namespace std
