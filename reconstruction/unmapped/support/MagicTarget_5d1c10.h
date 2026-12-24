// Source exposure: mixed (names and declarations from the sibling decompilation; the headers of main that this file includes; skyrim_shared/magic/EffectSetting_14b4f0.h and skyrim_shared/magic/Effect_148a60.h and skyrim_shared/magic/Unlock1489c0.h of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MagicTarget_5d1c10::AddTargetData::CheckAddEffect.
// effect, counter, args, magnitude, magnitudePositive, conditionsMet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// MagicTarget_5d1c10::AddTargetData::CheckAddEffect, AddTargetData, AddTargetCounter_5d1c10, CheckTargetOverride_5d1c10, IsHostile, GetCaster, item, target, effectSetting, caster: GUESS(low); as in the adapted body, in a class named here or with an address added here
// MagicTarget_5d1c10: STANDIN GUESS(low); partial view of MagicTarget (skyrim_shared/magic/MagicTarget.h): what the code uses
// TESObjectREFR_5d1c10: STANDIN GUESS(low); partial view of TESObjectREFR (skyrim_shared/refs/TESObjectREFR.h): what the code uses
// EffectSetting_5d1c10: STANDIN GUESS(low); partial view of EffectSetting (skyrim_shared/magic/EffectSetting.h): what the code uses
// ActorValueInfo_5d1c10: STANDIN GUESS(low); partial view of ActorValueInfo (skyrim_shared/actors/ActorValueInfo.h): what the code uses
// CheckTargetArgs_5d1c10, EffectItem_5d1c10, Effect_5d1c10: GUESS(low); the word comes with the adapted body and is not known as a class of the engine
// TESObjectREFR_5d1c10::flags, EffectSetting_5d1c10::pointer190: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// unk28, value18, value1A, unk00, unk200, unk08, unk10, unk18, Unk_00, Unk_01, Unk_03: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// g_pointer3211770, value7C, unk80, valueC0, unkC4, value2C: GUESS(low)
// check, counts: GUESS(low)
// g_player31df300: GUESS(low); as bsscript/Actor_9ff9b0.h names it; that header and EffectSetting_14b4f0.h cannot both be included
// EffectSetting, Function14b890: from skyrim_shared/magic/EffectSetting_14b4f0.h, labelled there
// Actor, Effect, GetCost: from skyrim_shared/magic/Effect_148a60.h, labelled there
// Function1489c0, Unlock1489c0: from skyrim_shared/magic/Unlock1489c0.h, labelled there
// CheckTargetFunction_5d1c10: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/magic/EffectSetting_14b4f0.h"
#include "../../skyrim_shared/magic/Effect_148a60.h"
#include "../../skyrim_shared/magic/Unlock1489c0.h"

struct TESObjectREFR_5d1c10;
struct ActorValueInfo_5d1c10;

// Partial view of EffectSetting: value7C, valueC0 and pointer190; the unknown members only keep the places.
struct EffectSetting_5d1c10
{
    std::uint8_t  unk00[0x7C];  // 00
    std::int32_t  value7C;      // 7C
    std::uint8_t  unk80[0x40];  // 80
    std::int32_t  valueC0;      // C0
    std::uint8_t  unkC4[0xCC];  // C4
    void*         pointer190;   // 190
};

// Partial view of TESObjectREFR: flags; the unknown members only keep the places.
struct TESObjectREFR_5d1c10
{
    std::uint64_t unk00[64];  // 00
    std::uint32_t unk200;     // 200
    std::uint32_t flags;      // 204
};

// What the code uses of EffectItem: its table up to the last slot that is called.
class EffectItem_5d1c10
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual TESObjectREFR_5d1c10* GetCaster();  // 02
    virtual void Unk_03();  // 03
    virtual bool IsHostile();  // 04
};
static_assert(sizeof(EffectItem_5d1c10) == 0x8, "EffectItem_5d1c10 size");

// What the code uses of Effect: effectSetting; the unknown members only keep the places.
class Effect_5d1c10 : public EffectItem_5d1c10
{
public:
    std::uint64_t         unk08;          // 08
    EffectSetting_5d1c10* effectSetting;  // 10
};

// What the code uses of CheckTargetArgs: item, target and the two members at 28 and 2C; the other unknown members only keep the places.
struct CheckTargetArgs_5d1c10
{
    EffectItem_5d1c10*    item;      // 00
    TESObjectREFR_5d1c10* target;    // 08
    std::uint64_t         unk10[3];  // 10
    std::uint8_t          unk28;     // 28
    std::int32_t          value2C;   // 2C
};

// What the code uses of AddTargetCounter: value18 and value1A; the unknown members only keep the places.
struct AddTargetCounter_5d1c10
{
    std::uint64_t unk00[3];  // 00
    std::uint16_t value18;   // 18
    std::uint16_t value1A;   // 1A
};

// Partial view of MagicTarget.
struct MagicTarget_5d1c10
{
    struct AddTargetData
    {
        bool CheckAddEffect( CheckTargetArgs_5d1c10& args, float magnitude);

        std::uint64_t            unk00[2];  // 00
        Effect_5d1c10*           effect;    // 10
        std::uint64_t            unk18[2];  // 18
        AddTargetCounter_5d1c10* counter;   // 28
    };
};

extern Actor* g_player31df300;  // address 0x31df300

typedef bool (*CheckTargetFunction_5d1c10)(CheckTargetArgs_5d1c10& args);
extern CheckTargetFunction_5d1c10 g_pointer3211770[];  // address 0x3211770
