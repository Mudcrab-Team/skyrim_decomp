// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// ControlMap, PlayerControls: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap::enabledControls, kMovement, kLooking, kActivate, kPOVSwitch, kFighting, kSneaking, kMainFour: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap::unk000, PlayerControls::unk00, PlayerControls::unk4C, PlayerControls::Function7ae170: GUESS(low)
// g_controlMap31a5690, g_playerControls31a5698, g_207e4b0, g_3258ec4: GUESS(low)
// g_fmt1837610, g_fmt1837620, g_fmt1837630, g_fmt1837640, g_fmt1837648, g_fmt17f0de4, Str_1b544b0, g_fmt1837658, g_fmt1837680, g_fmt1837688, g_fmt1837698, g_fmt18376a8, g_fmt18376d8, g_fmt1836cb0, g_fmt1836cb8, g_fmt1837708: GUESS(low)
#pragma once

#include "Script.h"

#include <cstddef>
#include <cstdint>

enum : std::uint32_t
{
    kMovement = 1 << 0,
    kLooking = 1 << 1,
    kActivate = 1 << 2,
    kPOVSwitch = 1 << 5,
    kFighting = 1 << 6,
    kSneaking = 1 << 7,
    kMainFour = 1 << 8
};

class ControlMap
{
public:
    std::uint8_t unk000[0x120];
    std::uint32_t enabledControls;
};

class PlayerControls
{
public:
    bool Function7ae170() const;

    std::uint8_t unk00[0x4C];
    bool unk4C[2];
};

extern ControlMap* g_controlMap31a5690;
extern PlayerControls* g_playerControls31a5698;
extern const char* const g_207e4b0[2];
extern bool g_3258ec4;
extern const char g_fmt1837610[];
extern const char g_fmt1837620[];
extern const char g_fmt1837630[];
extern const char g_fmt1837640[];
extern const char g_fmt1837648[];
extern const char g_fmt17f0de4[];
extern const char Str_1b544b0[];
extern const char g_fmt1837658[];
extern const char g_fmt1837680[];
extern const char g_fmt1837688[];
extern const char g_fmt1837698[];
extern const char g_fmt18376a8[];
extern const char g_fmt18376d8[];
extern const char g_fmt1836cb0[];
extern const char g_fmt1836cb8[];
extern const char g_fmt1837708[];
