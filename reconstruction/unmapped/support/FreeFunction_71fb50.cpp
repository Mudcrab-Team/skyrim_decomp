// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of bscore/BSTArray.h, skyrim/ai/combat/CombatCoverSearchDebugData_8162b0.h, gamebryo/nimain/NiPointer.h and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: SetSize.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x71fb50 SetSize
// CI hash: 0x71fb50 ?SetSize@?$BSTArray_71fb50@U?$BSTTuple_71fb50@IV?$NiPointer_71fb50@VCombatCoverSearchDebugData_71fb50@@@@@@VBSTArrayHeapAllocator_71fb50@@@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_e_o2.cpp:10
// Adapted bodies: SetSize, from src/f4staging/f4blk_140e60000_e_o2.cpp (0x140e6e060) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_71fb50.h"

// Changes the number of elements: constructs new ones or removes the last ones, and returns false when more room was needed and not got.
template <>
bool BSTArray_71fb50<DebugDataEntry_71fb50, BSTArrayHeapAllocator_71fb50>::SetSize(std::uint32_t aiNewSize)
{
    bool ok = true;
    if (aiNewSize == 0) {
        if (data) {
            DestructItems(0, size);
            size = 0;
        }
    } else if (aiNewSize == size) {
        // NOTE: original sets the result again when the size stays the same, although it is already true; the sibling source named above has the same branch.
        ok = true;
    } else {
        if (aiNewSize > capacity) {
            if (capacity == 0) {
                ok = ArrayAlloc_ce0cd0(this, aiNewSize, sizeof(DebugDataEntry_71fb50));
            } else {
                ok = ArrayRealloc_ce0d50(this, aiNewSize, size, 0, 0, sizeof(DebugDataEntry_71fb50));
            }
            if (ok) {
                ConstructDefaultItems(size, aiNewSize - size);
            }
        } else if (aiNewSize < size) {
            Function71dda0(this, aiNewSize, size - aiNewSize);
        } else {
            ConstructDefaultItems(size, aiNewSize - size);
        }
    }
    if (ok) {
        size = aiNewSize;
    }
    return ok;
}
