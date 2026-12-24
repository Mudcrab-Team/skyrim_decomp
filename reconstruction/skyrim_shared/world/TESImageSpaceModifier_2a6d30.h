// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through BaseFormComponent.h, TESForm.h and NiInterpolator.h, community declarations; through NiPointer_f15600.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesimagespacemodifier.cpp:886 (similar body: TESImageSpaceModifier::~TESImageSpaceModifier, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// TESImageSpaceModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::ClearData, ::formEditorID, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::unk20, ::pairs, ::ptr268, ::ptr270, ::ptr278, ::ptr280, ::ptr288, ::ptr290, ::ptr298, ::ptr2A0, ::ptr2A8, ::ptr2B0, ::ptr2B8, ::ptr2C0, ::ptr2C8: GUESS(low); the names the merged ClearData unit uses
// BSString::data, ::size, ::capacity, ::unk0C: GUESS(low); the split into two 16-bit members follows the community header
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class BSString
{
public:
    ~BSString();

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class TESImageSpaceModifier : public TESForm
{
public:
    ~TESImageSpaceModifier() override;  // 00
    void ClearData() override;          // 05

    std::uint8_t unk20[0xF8];                // 20
    NiPointer<NiInterpolator> pairs[21][2];  // 118
    NiPointer<NiInterpolator> ptr268;        // 268
    NiPointer<NiInterpolator> ptr270;        // 270
    NiPointer<NiInterpolator> ptr278;        // 278
    NiPointer<NiInterpolator> ptr280;        // 280
    NiPointer<NiInterpolator> ptr288;        // 288
    NiPointer<NiInterpolator> ptr290;        // 290
    NiPointer<NiInterpolator> ptr298;        // 298
    NiPointer<NiInterpolator> ptr2A0;        // 2A0
    NiPointer<NiInterpolator> ptr2A8;        // 2A8
    NiPointer<NiInterpolator> ptr2B0;        // 2B0
    NiPointer<NiInterpolator> ptr2B8;        // 2B8
    NiPointer<NiInterpolator> ptr2C0;        // 2C0
    NiPointer<NiInterpolator> ptr2C8;        // 2C8
    BSString formEditorID;                   // 2D0
};
static_assert(offsetof(TESImageSpaceModifier, pairs) == 0x118, "TESImageSpaceModifier::pairs offset");
static_assert(offsetof(TESImageSpaceModifier, formEditorID) == 0x2D0, "TESImageSpaceModifier::formEditorID offset");
