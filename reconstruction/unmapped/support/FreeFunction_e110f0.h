// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlendBilinear_e110f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BlendBilinear_e110f0, a_out, a_c00, a_c10, a_c01, a_c11, a_fx, a_fy, fg, weight: GUESS(low); computes a rounded bilinear blend of four 4-byte colours with 8-bit fractions and opaque alpha
#pragma once

#include <cstdint>

// Computes a rounded bilinear blend of four 4-byte colours with 8-bit fractions and opaque alpha.
void BlendBilinear_e110f0(std::uint8_t* a_out, const std::uint8_t* a_c00, const std::uint8_t* a_c10,
                          const std::uint8_t* a_c01, const std::uint8_t* a_c11, int a_fx, int a_fy);
