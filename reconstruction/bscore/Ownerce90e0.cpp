// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: all 11 compared ZeroOverheadHeap functions are original reconstructions from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB; helper BSSpinLock::Lock/Unlock in ZeroOverheadHeap.h follow the in-tree MIT form from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp. Stamped as a twin of matched 0xce9140 (bscore/ZeroOverheadHeap): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock in ZeroOverheadHeap.h follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (MIT); no compared ZeroOverheadHeap function body is adapted.
// 0xce90e0 Ownerce90e0::dtor_deleting
// CI hash: 0xce90e0 ??_GOwnerce90e0@@UEAAPEAXI@Z
#include "Ownerce90e0.h"

// Not compared: the constructor is compiled as part of this unit; only the deleting destructor at
// 0xce90e0 is claimed here.
// Reserves and commits the contiguous virtual memory region backing this heap.
Ownerce90e0::Ownerce90e0(std::size_t a_size, const char* a_name)
    : IMemoryHeap()
    , memSize(a_size)
    , name(a_name)
    , unk28(0)
    , unk2C()
{
    memoryBase = VirtualAlloc(nullptr, a_size, 0x2000u, 0x4u);
    if (memoryBase != nullptr) {
        if (VirtualAlloc(memoryBase, a_size, 0x1000u, 0x4u) == nullptr) {
            VirtualFree(memoryBase, 0, 0x8000u);
            memoryBase = nullptr;
        }
    }
    nextFreeMem = memoryBase;
}

// Releases the heap's virtual memory region; the compiler also emits the scalar deleting destructor at 0xce9140.
Ownerce90e0::~Ownerce90e0()
{
    if (memoryBase != nullptr) {
        VirtualFree(memoryBase, 0, 0x8000u);
    }
}
