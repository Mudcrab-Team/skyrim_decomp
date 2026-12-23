// Source exposure: mixed (the pinned image listing; type descriptors; symbol-file names; CrashLogger PDB names; through NiTransformData_f70c60.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf869a0 NiRotData_f869a0::ReplaceKeys
// CI hash: 0xf869a0 ?ReplaceKeys@NiRotData_f869a0@@QEAAXPEAVNiRotKey@@IW4KeyType@@@Z
// Adapted bodies: none.
#include "NiRotData_f869a0.h"

// Deletes the current keys and takes over the new array; an empty array clears every field.
void NiRotData_f869a0::ReplaceKeys(NiRotKey* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (keys != nullptr) {
        g_keyDeleteTable[kRotKeys][type](keys);
    }
    if (a_keys != nullptr && a_numKeys != 0) {
        keySize = g_keySizeTable[kRotKeys][a_type];
        numKeys = a_numKeys;
        keys = a_keys;
        type = a_type;
    } else {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        type = static_cast<KeyType>(0);
    }
}
