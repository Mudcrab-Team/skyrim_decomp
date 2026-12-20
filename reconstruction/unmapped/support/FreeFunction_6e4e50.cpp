// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x582320 (unmapped/support/FreeFunction_582320): names replaced by placeholders
// SPDX-License-Identifier: CC0-1.0
// 0x6e4e50 Function6e4e50
// CI hash: 0x6e4e50 ?Function6e4e50@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e4e50.h"

// guess: runs the helper on the global object when that object has been created.
void Function6e4e50()
{
    if (g_service3203fe0 != nullptr) {
        Helper523470(g_service3203fe0);
    }
}
