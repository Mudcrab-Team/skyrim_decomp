// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included hkVtableClassRegistry_b2ebd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkVersionPatchManager::findLastPatchIndexForUid.
// get: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// strCmp_aa58f0, self: GUESS(low)
// hkVersionPatchManager::findLastPatchIndexForUid, hkVersionPatchManager, UidFromClassVersion, uid, allowRenames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// first, second, third, Var4: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Functionaa6960, Mapb2ebd0: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkVtableClassRegistry_b2ebd0.h"

// What the code uses of hkVersionPatchManager.
struct hkVersionPatchManager
{
    struct UidFromClassVersion
    {
        std::uint64_t get(char const *, int) const;  // callee at 0xc744a0
    };

    int findLastPatchIndexForUid(std::uint64_t uid, std::uint32_t allowRenames) const;
};

int strCmp_aa58f0(char const*, char const*);  // callee at 0xaa58f0
