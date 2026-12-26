// Source exposure: binary-analysis (the pinned image listing; standard library header).
// Code origin: explicit instantiation of a standard library template.
// SPDX-License-Identifier: CC0-1.0
// mt19937: OBSERVED; name of the standard header
#pragma once

#include <random>

extern template unsigned int std::mersenne_twister<unsigned int, 32, 624, 397, 31, 0x9908b0dfu, 11, 7, 0x9d2c5680u, 15, 0xefc60000u, 18>::operator()();  // compared: 0x12fa610
