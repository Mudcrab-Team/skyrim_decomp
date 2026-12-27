// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/BSStorage.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with main's BSStorage and the places of the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_o2.cpp:9
// 0x14c1780 VirtualMachine_14c1780::Function14c1780
// CI hash: 0x14c1780 ?Function14c1780@VirtualMachine_14c1780@@QEAA_NAEAVBSStorage@@@Z
// Labels: VirtualMachine_14c1780.h.
// Adapted bodies: VirtualMachine_14c1780::Function14c1780, from src/f4staging/f4blk_142740000_9_o2.cpp (0x142749700) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "VirtualMachine_14c1780.h"

// Writes the number of waiting function messages, then the two message queues; returns false after a failed write and reports a failure of the queues.
bool VirtualMachine_14c1780::Function14c1780(BSStorage& akStorage)
{
    bool bSuccess = akStorage.WriteValue(uiWaitingFunctionMessages) == BSStorageDefs::ErrorCode::kNone;
    if (bSuccess) {
        WriteFunctor_14c1780 kwriteFunctor = { &akStorage, &saveLoadInterface, true };
        Function14c39f0(&kFuncMsgQueue, &kwriteFunctor);
        Function14c37e0(&kOverflowFuncMsgArray, &kwriteFunctor);
        bSuccess = kwriteFunctor.bSuccess;
        if (!bSuccess) {
            Unk_03(kText_1b2b500, 2);
        }
    }
    return bSuccess;
}
