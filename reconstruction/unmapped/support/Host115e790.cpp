// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x115e790 Host115e790::Clear115e790
// CI hash: 0x115e790 ?Clear115e790@Host115e790@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Host115e790.h"

// Clears all eight vectors.
void Host115e790::Clear115e790()
{
    unk00 = _mm_setzero_ps();  // the vector type has no operators
    unk10 = _mm_setzero_ps();  // the vector type has no operators
    unk20 = _mm_setzero_ps();  // the vector type has no operators
    unk30 = _mm_setzero_ps();  // the vector type has no operators
    unk40 = _mm_setzero_ps();  // the vector type has no operators
    unk50 = _mm_setzero_ps();  // the vector type has no operators
    unk60 = _mm_setzero_ps();  // the vector type has no operators
    unk70 = _mm_setzero_ps();  // the vector type has no operators
}
