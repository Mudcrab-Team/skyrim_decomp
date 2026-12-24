// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0xcf59b0 ObjectInterface_cf59b0::GetDisplayMatrix
// Adapted bodies: none.
#include "ObjectInterface_cf59b0.h"

// Copy the object's matrix (identity when it has none) with its translation converted from
// twips to pixels. Fails when the value no longer names a live character.
bool ObjectInterface_cf59b0::GetDisplayMatrix(void* data, Matrix_cf59b0* result) const
{
    Character_cf59b0* character = ResolveCharacter_d37030(data, movieRoot);
    if (!character) {
        return false;
    }
    const Matrix_cf59b0* source = character->matrix ? character->matrix : &g_unk_20cce10;
    Matrix_cf59b0 matrix = *source;
    matrix.m[3][0] /= 20.0f;
    matrix.m[3][1] /= 20.0f;
    *result = matrix;
    return true;
}
