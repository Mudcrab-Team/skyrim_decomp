// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMatrix3f_aaab20, hkMatrix3f_aaab20::SetCrossProduct, a_vector: GUESS(low) STANDIN; a view of the three-column matrix with one more function
// hkMatrix3f_aaab20::m_col0, hkMatrix3f_aaab20::m_col1, hkMatrix3f_aaab20::m_col2: GUESS(low)
#pragma once

#include <intrin.h>

class hkMatrix3f_aaab20
{
public:
    void SetCrossProduct(const __m128& a_vector);

    __m128 m_col0;  // 00
    __m128 m_col1;  // 10
    __m128 m_col2;  // 20
};
static_assert(sizeof(hkMatrix3f_aaab20) == 0x30, "three columns of four floats");
