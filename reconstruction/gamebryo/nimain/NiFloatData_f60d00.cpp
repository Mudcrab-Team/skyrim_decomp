// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf60d00 NiFloatData::Functionf60d00
// Adapted bodies: none
#include "NiFloatData_f60d00.h"

extern "C" char __ImageBase;

using NiFloatDataDeallocFn = void (*)(void*);

void NiFloatData::Functionf60d00(void* a_keys, std::uint32_t a_numKeys, std::int32_t a_keyType)
{
    if (keys != nullptr) {
        auto deallocTable = reinterpret_cast<NiFloatDataDeallocFn*>(
            reinterpret_cast<char*>(&__ImageBase) + 0x331E700);
        deallocTable[keyType](keys);
    }

    if (a_keys == nullptr || a_numKeys == 0 || a_keyType == 0) {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        keyType = 0;
        return;
    }

    auto keySizeTable = reinterpret_cast<const std::uint8_t*>(
        reinterpret_cast<char*>(&__ImageBase) + 0x331EB80);
    keySize = keySizeTable[a_keyType];
    numKeys = a_numKeys;
    keys = a_keys;
    keyType = a_keyType;
}
