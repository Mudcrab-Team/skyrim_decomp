// Source exposure: mixed (community headers, symbol tables, sibling source, and pinned-image analysis).
// Code origin: declarations and layout from community headers and pinned-image analysis; NiPoint3::operator= adapted from the cited sibling.
// Adapted bodies: NiPoint3::operator= (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinData, NiSkinData::BoneData, NiSkinData::BoneVertData, NiSkinData::SaveBinary, ::skinPartition, ::rootParentToSkin, ::boneData, ::bones: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoneData::skinToBone, ::bound, ::boneVertData, ::verts, BoneVertData::vert, ::weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition, NiTransform, NiMatrix3, NiPoint3, NiBound, NiStream, NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::ZERO, NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiSkinData::sub_140C82D50: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionf0dea0, Functionf0e090, Functionf0e350, Functionf0e540, Functionf0eab0, CompareBoneVertData, kIdentityMatrix: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"
#include "gamebryo/nimain/NiSkinPartition_f06bd0.h"

class NiSkinData : public NiObject
{
public:
    struct BoneVertData
    {
        BoneVertData()
            : vert(0)
            , weight(0.0f)
        {}

        static void* operator new[](std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        static void operator delete[](void* a_ptr) noexcept
        {
            MemoryManager::Instance().Deallocate(a_ptr, false);
        }

        std::uint16_t vert;    // 00
        float         weight;  // 04
    };
    static_assert(sizeof(BoneVertData) == 0x08, "BoneVertData size");

    struct BoneData
    {
        void Functionf0e090();

        NiTransform   skinToBone;    // 00
        NiBound       bound;         // 34
        BoneVertData* boneVertData;  // 48
        std::uint16_t verts;         // 50
    };
    static_assert(sizeof(BoneData) == 0x58, "BoneData size");

    // RULE-EXCEPTION: R38 (forced inlining), the original inlines this constructor into both factory functions (Functionf0dea0, Functionf0eab0).
    __forceinline NiSkinData()
        : skinPartition{ nullptr }
        , rootParentToSkin()
        , boneData(nullptr)
        , bones(0)
    {
        rootParentToSkin.scale = 1.0f;
        rootParentToSkin.rotate = NiMatrix3::kIdentityMatrix;
        rootParentToSkin.translate = NiPoint3::ZERO;
    }

    ~NiSkinData() override;  // 00
    void SaveBinary(NiStream& a_stream) override;  // 1B

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static int __cdecl CompareBoneVertData(const void* a_lhs, const void* a_rhs);

    static NiSkinData* Functionf0dea0();
    bool Functionf0e350(const std::int32_t* a_vertexMap);
    void Functionf0e540();
    // The name is as recorded for this RVA in reconstruction/generated/crashlogger_pdb/names/0f.tsv (see the CrashLogger label line above); the hex number in it comes from that map, not from this unit's RVA.
    void sub_140C82D50();
    static NiSkinData* Functionf0eab0();

    NiPointer<NiSkinPartition> skinPartition;     // 10
    NiTransform                rootParentToSkin;  // 18
    BoneData*                  boneData;          // 50
    std::uint32_t              bones;             // 58
};
static_assert(sizeof(NiSkinData) == 0x60, "NiSkinData size");
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData boneData offset");
