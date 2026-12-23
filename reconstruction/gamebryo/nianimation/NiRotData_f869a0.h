// Source exposure: mixed (the pinned image listing; type descriptors; symbol-file names; CrashLogger PDB names; through NiTransformData_f70c60.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiRotData_f869a0: GUESS(low); a partial view of NiRotData, which the tree declares elsewhere
// NiRotKey: SYMBOLS(fo4-pdb)
// ReplaceKeys, numKeys, keys, type, keySize, a_keys, a_numKeys, a_type: GUESS(low)
// NiObject, KeyType, kRotKeys, g_keyDeleteTable, g_keySizeTable: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiTransformData_f70c60.h"

class NiRotKey;

// The rotation keys of an animation.
class NiRotData_f869a0 : public NiObject
{
public:
    void ReplaceKeys(NiRotKey* a_keys, std::uint32_t a_numKeys, KeyType a_type);  // compared: 0xf869a0

    std::uint32_t numKeys;  // 10
    NiRotKey*     keys;     // 18
    KeyType       type;     // 20
    std::uint8_t  keySize;  // 24
};
static_assert(offsetof(NiRotData_f869a0, keys) == 0x18, "keys offset");
