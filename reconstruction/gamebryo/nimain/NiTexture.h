// Source exposure: mixed (names and declarations from community headers; base classes, sizes and the compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing, with names and declarations from the community headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiTexture::Unk_28, NiTexture::~NiTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low)
// unknown10: GUESS(low)
#pragma once

#include <cstdint>
#include "NiObject.h"

class NiTexture : public NiObject
{
public:
    NiTexture();
    virtual void Unk_28(std::uint32_t& a_arg1, std::uint32_t& a_arg2, std::uint32_t& a_arg3, std::uint32_t& a_arg4);  // compared: 0xf05970
    // Declared only. The scalar deleting destructor, RVA 0xef3ea0, is compared in contrib_nitexture/NiTexture.cpp,
    // not in this unit.
    virtual ~NiTexture();

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown10[0x30];  // 10
};
static_assert(sizeof(NiTexture) == 0x40, "NiTexture size");
