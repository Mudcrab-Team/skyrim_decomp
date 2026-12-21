// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; skeleton declarations retained
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiSkinPartition, NiSkinPartition::~NiSkinPartition, NiSkinPartition::GetRTTI, NiSkinPartition::LoadBinary, NiSkinPartition::LinkObject, NiSkinPartition::RegisterStreamables, NiSkinPartition::SaveBinary, NiSkinPartition::IsEqual, NiSkinPartition::Unk_25: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::Functionf08d00, BoneInfluence: GUESS(low); comparator recovered from the listing
// unknown10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiSkinPartition : public NiObject
{
public:
    virtual ~NiSkinPartition() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void Unk_25(void);  // 25

    // One bone's weight on a vertex.
    struct BoneInfluence
    {
        std::uint16_t bone;    // 00
        std::uint16_t unk02;   // 02
        float         weight;  // 04
    };
    static_assert(sizeof(BoneInfluence) == 0x08, "BoneInfluence size");

    // Orders two bone influences by descending weight for the standard library's sort.
    static int __cdecl Functionf08d00(const void* a_lhs, const void* a_rhs);  // compared: 0xf08d00

    std::uint8_t unknown10[0x18];  // 10
};
static_assert(sizeof(NiSkinPartition) == 0x28, "NiSkinPartition size");
