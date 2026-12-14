// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiFloatData, NiFloatData::~NiFloatData, NiFloatData::GetRTTI, NiFloatData::LoadBinary, NiFloatData::SaveBinary, NiFloatData::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFloatData::Functionf60d00: CRASHLOGGER_PDB(59818@2026.10.24)
// numKeys, keys, keyType, keySize: GUESS(low); field names from observed layout
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiFloatData : public NiObject
{
public:
    virtual ~NiFloatData() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    void Functionf60d00(void* a_keys, std::uint32_t a_numKeys, std::int32_t a_keyType);  // compared: 0xf60d00

    std::uint32_t numKeys;  // 10
    void* keys;  // 18
    std::int32_t keyType;  // 20
    std::uint8_t keySize;  // 24
    std::uint8_t pad25[3];  // 25
};
static_assert(sizeof(NiFloatData) == 0x28, "NiFloatData size");
