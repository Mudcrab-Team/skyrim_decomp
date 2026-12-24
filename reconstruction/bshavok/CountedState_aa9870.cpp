// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa9870 CountedState::Functionaa9870
// CI hash: 0xaa9870 ?Functionaa9870@CountedState@@QEAAXH@Z
// Adapted bodies: none
#include "CountedState_aa9870.h"

// Moves the state to its next value under the lock, unless counting has stopped.
void CountedState::Functionaa9870(std::int32_t a_mode)
{
    if (!(count & 0x8000)) {
        void* lock = g_stateLock;
        if (lock) {
            EnterCriticalSection(lock);
            switch (state) {
            case -0x3F:
            case -0x1F:
            case -0xF:
                state = a_mode == 1 ? -0x1F : -0x3F;
                break;
            }
            history <<= 1;
            count++;
            LeaveCriticalSection(lock);
        }
    }
}
