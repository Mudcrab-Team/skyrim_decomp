// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: all 11 compared ZeroOverheadHeap functions are original reconstructions from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB; helper BSSpinLock::Lock/Unlock in ZeroOverheadHeap.h follow the in-tree MIT form from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp. Stamped as a twin of matched 0xce8c20 (bscore/ZeroOverheadHeap): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock in ZeroOverheadHeap.h follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (MIT); no compared ZeroOverheadHeap function body is adapted.
// 0xce9050 Ownerce9050::~Ownerce9050
#include "Ownerce9050.h"

// Releases the heap's virtual memory region; the compiler also emits the scalar deleting destructor at 0xce9140.
Ownerce9050::~Ownerce9050()
{
    if (memoryBase != nullptr) {
        VirtualFree(memoryBase, 0, 0x8000u);
    }
}
