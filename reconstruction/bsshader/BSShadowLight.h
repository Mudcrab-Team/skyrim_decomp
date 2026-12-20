// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; through NiPointer.h, sibling decompilation code).
// Code origin: original declarations from local binary analysis.
// Adapted bodies: none in this unit; the pointer destructor it uses lives in gamebryo/nimain/NiPointer.h.
// BSShadowLight: EXE_RTTI
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
#include "../gamebryo/nimain/NiPointer.h"
#include "../gamebryo/nimain/NiRefObject.h"
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shadowLightDefault, shadowLightCurrent: GUESS(low); a read-only default at RVA 0x20d9008 copied into a global at RVA 0x34869c0
// ShadowMapEntry, ShadowMapArray, BSTArrayHeap_Release_ce0ed0: GUESS(low) STANDIN
// ShadowMapEntry: GUESS(low); holds two owned references at 0x40 and 0x48, whose release order is the
// declaration order below. The destructor itself is not defined in this unit.
extern const std::uint32_t shadowLightDefault;
extern std::uint32_t shadowLightCurrent;

struct ShadowMapEntry
{
    std::uint8_t           unk00[0x40];  // 00
    NiPointer<NiRefObject> ptr40;        // 40
    NiPointer<NiRefObject> ptr48;        // 48
    std::uint8_t           unk50[0xF0 - 0x50];  // 50
};
static_assert(sizeof(ShadowMapEntry) == 0xF0, "ShadowMapEntry size");

struct ShadowMapArray
{
    ShadowMapEntry* data;   // 00
    std::uint64_t   unk08;  // 08
    std::uint32_t   size;   // 10; measured from the compared function
};

void BSTArrayHeap_Release_ce0ed0(ShadowMapArray* a_array);

class BSShadowLight
{
public:
    static void Function155c650();  // compared: 0x155c650
    static void Function155d970(ShadowMapArray* a_array, bool a_free);  // compared: 0x155d970
    virtual std::uint8_t Unk_03() const;
    // Unk_04, Unk_06, Unk_08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    // return type: GUESS(low); the compared function returns zero
    virtual std::uint8_t Unk_04();
    virtual std::uint8_t Unk_06();
    virtual std::uint8_t Unk_08();
};
