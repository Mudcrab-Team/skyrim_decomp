// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TES::GetLandColor, TES::GetLoadedCell, TESObjectCELL::GetLand, TESObjectLAND::GetColorAtPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESObjectLAND, NiPoint3, NiColorA, unk44, kGlobalOne: GUESS(low)
#pragma once

#include <cstdint>

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiColorA
{
public:
    float r;  // 0
    float g;  // 4
    float b;  // 8
    float a;  // C
};

class TESObjectLAND;
class TESObjectCELL;

class TES
{
public:
    bool GetLandColor(const NiPoint3& a_point, NiColorA& a_color);
    TESObjectCELL* GetLoadedCell(std::int32_t a_gridX, std::int32_t a_gridY);
};

class TESObjectCELL
{
public:
    TESObjectLAND* GetLand();

    std::uint8_t unk00[0x44];  // 00
    std::uint8_t unk44;       // 44
};

class TESObjectLAND
{
public:
    bool GetColorAtPosition(const NiPoint3& a_point, NiColorA& a_color);
};

// kGlobalOne: GUESS(low); the opaque 1.0f the fixed-point flooring subtracts, kept out of the
// expression so the compiler cannot fold it into an addition of -1.0f.
extern const float kGlobalOne;
