// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/world/ImageSpaceModifierInstance.h for
// ImageSpaceModifierInstance.
// ImageSpaceModifierInstanceDOF, ImageSpaceModifierInstanceDOF::Function2a4820, ImageSpaceModifierInstanceDOF::~ImageSpaceModifierInstanceDOF, ImageSpaceModifierInstanceDOF::Apply, ImageSpaceModifierInstanceDOF::PrintInfo, ImageSpaceModifierInstanceTemp::~ImageSpaceModifierInstanceTemp, ImageSpaceModifierInstanceTemp::Unk_25, ImageSpaceModifierInstanceTemp::PrintInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstanceTemp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown28, unknown30: GUESS(low)
// unknown68, unknown6c: GUESS(low); pair written at the end of this body
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/world/ImageSpaceModifierInstance.h"

class ImageSpaceModifierInstanceTemp : public ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstanceTemp() ;  // 00
    virtual bool Unk_25(void) ;  // 25
    virtual void PrintInfo(char* a_dstBuf) ;  // 28
    std::uint8_t unknown28[0x8];  // 28
};
static_assert(sizeof(ImageSpaceModifierInstanceTemp) == 0x30, "ImageSpaceModifierInstanceTemp size");

class ImageSpaceModifierInstanceDOF : public ImageSpaceModifierInstanceTemp
{
public:
    virtual ~ImageSpaceModifierInstanceDOF() ;  // 00
    virtual void Apply() ;  // 26
    virtual void PrintInfo(char* a_dstBuf) ;  // 28
    void Function2a4820();  // compared: 0x2a4820

    std::uint8_t unknown30[0x38];  // 30
    float unknown68;  // 68
    float unknown6c;  // 6c
    std::uint8_t unknown70[0x8];  // 70
};
static_assert(sizeof(ImageSpaceModifierInstanceDOF) == 0x78, "ImageSpaceModifierInstanceDOF size");
