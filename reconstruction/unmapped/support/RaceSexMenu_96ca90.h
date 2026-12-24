// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESRace, BGSColorForm: EXE_RTTI
// FaceRelatedData, availableHairColors: CRASHLOGGER_PDB(59818@2026.10.24)
// HairColorArray_96ca90, FaceRelatedData_96ca90, TESRace_96ca90, PlayerCharacter_96ca90, BGSColorForm_96ca90, HairTint_96ca90, RaceSexMenu_96ca90: GUESS(low) STANDIN; views with the members this function reads
// SelectHairColor, GetSex675bc0, GetBaseNPC69dcd0, Player, g_player3230778, faceRelatedData, race, color, data, size, red, green, blue, Red, Green, Blue, kTintScale, a_choice, a_sliderIndex, a_color, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/TESNPC_3bf6d0.h"
#include "../../skyrim_shared/actors/PlayerCharacter_43d460.h"
#include "RaceSexMenu_96c340.h"

// A colour a character can be given; three bytes and an unused fourth.
struct BGSColorForm_96ca90
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t color;        // 30
};
static_assert(offsetof(BGSColorForm_96ca90, color) == 0x30, "colour offset");

struct HairColorArray_96ca90
{
    BGSColorForm** data;   // 00
    std::uint64_t  unk08;  // 08
    std::uint32_t  size;   // 10
};
static_assert(offsetof(HairColorArray_96ca90, size) == 0x10, "colour count offset");

// The merged views of the face data stop at other members.
struct FaceRelatedData_96ca90
{
    std::uint8_t           unk00[0xB0];          // 00
    HairColorArray_96ca90* availableHairColors;  // B0
};
static_assert(offsetof(FaceRelatedData_96ca90, availableHairColors) == 0xB0, "hair colours offset");

struct TESRace_96ca90
{
    std::uint8_t            unk000[0x4A8];       // 000
    FaceRelatedData_96ca90* faceRelatedData[2];  // 4A8, one for each sex
};
static_assert(offsetof(TESRace_96ca90, faceRelatedData) == 0x4A8, "face data offset");

// The merged PlayerCharacter declares no members.
class PlayerCharacter_96ca90 : public PlayerCharacter
{
public:
    std::int32_t GetSex675bc0();      // callee at 0x675bc0
    TESNPC*      GetBaseNPC69dcd0();  // callee at 0x69dcd0

    std::uint8_t    unk008[0x1F0];  // 008
    TESRace_96ca90* race;           // 1F8
};
static_assert(offsetof(PlayerCharacter_96ca90, race) == 0x1F8, "race offset");

extern PlayerCharacter* g_player3230778;

// The player with the members this function reads.
inline PlayerCharacter_96ca90* Player()
{
    return static_cast<PlayerCharacter_96ca90*>(g_player3230778);
}

// A hair tint: each colour part from 0 to 2 (guess: half intensity is neutral).
struct HairTint_96ca90
{
    static constexpr float kTintScale = 2.0f / 255.0f;

    static std::uint8_t Red(std::uint32_t a_color) { return static_cast<std::uint8_t>(a_color); }
    static std::uint8_t Green(std::uint32_t a_color) { return static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_color) >> 8); }
    static std::uint8_t Blue(std::uint32_t a_color) { return static_cast<std::uint8_t>(a_color >> 16); }

    explicit HairTint_96ca90(std::uint32_t a_color) :
        red(Red(a_color) * kTintScale),
        green(Green(a_color) * kTintScale),
        blue(Blue(a_color) * kTintScale)
    {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(HairTint_96ca90) == 0xC, "three colour parts");

// The merged RaceSexMenu lacks this function.
class RaceSexMenu_96ca90 : public RaceSexMenu
{
public:
    void SelectHairColor(std::uint32_t a_choice, std::uint32_t a_sliderIndex);  // compared: 0x96ca90
};
