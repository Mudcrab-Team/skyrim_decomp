// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers); gamebryo/nimain/NiPointer.h, skyrim_shared/tempeffects/ReferenceEffect_5db120.h, unmapped/support/Array222980.h, unmapped/support/BSTArray_3eb2c0.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x26b310 (bsscript/TESEffectShader_26b310).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect: EXE_RTTI
// ShaderReferenceEffect::Detach: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RequestArray5e19a0, RequestArray5e19a0::unk00, NodeArray5e2250, NodeArray5e2250::Clear, NodeArray5e2250::base, a_releaseStorage: GUESS(low)
// unk48, unk60, unk78, unk90, unkA8, unkC0, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk118: GUESS(low)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// Allocator222980, Array222980, ArrayBase222980: from unmapped/support/Array222980.h, labelled there
// BSTArray_3eb2c0: from unmapped/support/BSTArray_3eb2c0.h, labelled there
#pragma once

#include <cstddef>

#include "ReferenceEffect_5db120.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../unmapped/support/Array222980.h"
#include "../../unmapped/support/BSTArray_3eb2c0.h"

// An array of reference pairs that releases its entries before its storage.
struct NodeArray5e2250 : Allocator222980
{
    // Destroys the array of nodes.
    ~NodeArray5e2250() { Clear(true); }

    // Releases the entries and, when asked to, the storage.
    void Clear(bool a_releaseStorage);  // callee at 0x5e2250

    ArrayBase222980 base;  // 0x10
};

// The first array, a BSTArray of texture requests in main; its header declares another ShaderReferenceEffect, so only
// the destructor is declared here.
struct RequestArray5e19a0
{
    ~RequestArray5e19a0();  // callee at 0x5e19a0

    std::uint8_t unk00[0x18];  // 00
};

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    ~ShaderReferenceEffect() override;  // compared: 0x5de540

    // Releases what the effect holds; the header of the unit for 0x5db5e0 declares it on ReferenceEffect, but that header
    // cannot be read together with the one included here.
    void Detach();  // callee at 0x5db5e0

    RequestArray5e19a0        unk48;        // 048
    Array222980               unk60;        // 060
    BSTArray_3eb2c0           unk78;        // 078
    NodeArray5e2250           unk90;        // 090
    Array222980               unkA8;        // 0A8
    std::uint8_t              unkC0[0x10];  // 0C0
    NiPointer<NiRefObject>    unkD0;        // 0D0
    NiPointer<NiRefObject>    unkD8;        // 0D8
    NiPointer<NiRefObject>    unkE0;        // 0E0
    NiPointer<NiRefObject>    unkE8;        // 0E8
    NiPointer<NiRefObject>    unkF0;        // 0F0
    NiPointer<NiRefObject>    unkF8;        // 0F8
    std::uint8_t              unk100[0x18]; // 100
    NiPointer<NiRefObject>    unk118;       // 118
};
static_assert(offsetof(ShaderReferenceEffect, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(ShaderReferenceEffect, unk118) == 0x118, "unk118 offset");
