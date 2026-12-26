// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0xcd5ab0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Flat standin class, following the sibling BSXAudio2GameSound_cd5aa0.h: the generated
// BSGameSound base declares its vtable pointer as a data member, so a derived-class
// vtable would be inserted before the base subobject and shift volume off 0x70.
// BSXAudio2GameSound, BSXAudio2GameSound::Unk_00 ... BSXAudio2GameSound::Unk_18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSXAudio2GameSound::sub_140BF9B70: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown74: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSXAudio2GameSound
{
public:
    virtual void Unk_00(void);  // 00
    virtual void Unk_01(void);  // 08
    virtual void Unk_02(void);  // 10
    virtual void Unk_03(void);  // 18
    virtual void Unk_04(void);  // 20
    virtual void Unk_05(void);  // 28
    virtual void Unk_06(void);  // 30
    virtual void Unk_07(void);  // 38
    virtual void Unk_08(void);  // 40
    virtual void Unk_09(void);  // 48
    virtual void Unk_0A(void);  // 50
    virtual void Unk_0B(void);  // 58
    virtual void Unk_0C(void);  // 60
    virtual void Unk_0D(void);  // 68
    virtual void Unk_0E(void);  // 70
    virtual void Unk_0F(void);  // 78
    virtual void Unk_10(void);  // 80
    virtual void Unk_11(void);  // 88
    virtual void Unk_12(void);  // 90
    virtual void Unk_13(void);  // 98
    virtual void Unk_14(void);  // A0
    virtual void Unk_15(void);  // A8
    virtual void Unk_16(void);  // B0
    virtual void Unk_17(void);  // B8
    virtual void Unk_18(void);  // C0
    std::uint8_t unknown08[0x68];  // 08
    float volume;                  // 70
    std::uint8_t unknown74[0x1AC]; // 74
    void sub_140BF9B70(float volume);  // compared: 0xcd5ab0
};
static_assert(sizeof(BSXAudio2GameSound) == 0x220, "BSXAudio2GameSound size");
static_assert(offsetof(BSXAudio2GameSound, volume) == 0x70, "volume offset");