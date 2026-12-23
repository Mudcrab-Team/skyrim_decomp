// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xef8b10 Vectoref8b10::Negateef8b10
// CI hash: 0xef8b10 ?Negateef8b10@Vectoref8b10@@QEBAPEAU1@PEAU1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Vectoref8b10.h"

// Returns the vector with every sign flipped.
Vectoref8b10* Vectoref8b10::Negateef8b10(Vectoref8b10* a_result) const
{
    _mm_storeu_ps(a_result->values, _mm_xor_ps(_mm_loadu_ps(values), _mm_set1_ps(-0.0f)));  // the vector type has no operators
    return a_result;
}
