// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from skyrim_shared/actors/Character_6af250.h, unmapped/support/FreeFunction_6e8300.h, unmapped/leaves/Unk45c380_45c380.h, skyrim_shared/actors/Actor_6aefa0.h, skyrim_shared/actors/Actor_6a6050.h and skyrim/ai/Unlock4965e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_4_o2.cpp:8
// Adapted bodies: BGSProcedureWait_494500::Function494500, from src/f4staging/f4blk_140710000_4_o2.cpp (0x140714000) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// BGSProcedureWait_494500: GUESS(low) STANDIN; partial view of BGSProcedureWait (skyrim/ai/BGSProcedureWait.h), a class the image's type information names, which lacks slot 0C; only what the code uses is declared
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Function494500, a_context: GUESS(low)
// Params494500, Context494500, State494500, DataBool494500, DataFloat494500, unk00, unk08, unk18, params, flags, actor, GetPackageData, packageData, deltaTime: GUESS(low)
// state, remainingTime, value, GetValue, parameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Character: from skyrim_shared/actors/Character_6af250.h, labelled there
// Unk45c380: from unmapped/leaves/Unk45c380_45c380.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Character_6af250.h"
#include "unmapped/leaves/Unk45c380_45c380.h"

// What the procedure runs on.
struct Params494500
{
    Character* actor;       // 00
    void* unk08;            // 08
    void* packageData;      // 10
    std::uint8_t unk18[0x18];  // 18
    float deltaTime;        // 30

    // Returns the data of the running package.
    void* GetPackageData() const { return packageData; }
};
static_assert(offsetof(Params494500, packageData) == 0x10, "package data offset");
static_assert(offsetof(Params494500, deltaTime) == 0x30, "time step offset");

// The state kept while waiting.
struct State494500
{
    std::uint8_t unk00[0x8];  // 00
    float remainingTime;      // 08
};

struct Context494500
{
    Params494500* params;  // 00
    State494500* state;    // 08
};

struct DataFloat494500
{
    std::uint8_t unk00[0x10];  // 00
    float value;               // 10
};

struct DataBool494500
{
    // True when flag bit 1 is set.
    bool GetValue() const { return (flags >> 1) & 1; }

    std::uint8_t unk00[0x8];  // 00
    std::uint16_t flags;       // 08
};

class BGSProcedureWait_494500
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    // When the actor has process data: starts the remaining time from the first parameter when it is negative, stops a
    // moving actor when the second parameter asks for it, then counts the time down and reports the node done when it
    // runs out.
    virtual void Function494500(Context494500& a_context);  // 0C, compared: 0x494500

    Unk45c380 parameters;  // 08
};
