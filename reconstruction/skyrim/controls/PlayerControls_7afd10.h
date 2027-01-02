// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations from the pinned image listing and merged units; labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2.cpp:97
// LoadControlGraph: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in PlayerControls_7ad450.h
// iNumMoveGraphSettings: OBSERVED; the setting's own name string in the image
// Function118990, a_buffer, a_size, a_format: GUESS(low); as in bsinput/BSWin32AwardsSystemUtility_159f200.h
// kMoveGraphName1935188, kLookGraphName184d268, kSettingNameX1935190, kSettingNameY19351a8: GUESS(low); the names of the graphs and the forms of their settings' names
// g_settingName3250550, kSettingNameSize, kPointCount, kMoveGraph, kLookGraph: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/INISettingCollection_36d8e0.h"
#include "../ai/combat/Setting.h"
#include "PlayerControls_7ad450.h"

// Which of the two graphs of PlayerControls::controlGraphs is meant.
enum : std::int32_t
{
    kMoveGraph = 0,
    kLookGraph = 1
};

// How many segments the graph of the movement stick has.
extern Setting iNumMoveGraphSettings;  // data at 0x20b86e0

constexpr std::size_t kPointCount = 10;

constexpr std::size_t kSettingNameSize = 512;
extern const char kLookGraphName184d268[];   // data at 0x184d268
extern const char kMoveGraphName1935188[];   // data at 0x1935188
extern const char kSettingNameX1935190[];    // data at 0x1935190, with the name of the graph and the number of the point
extern const char kSettingNameY19351a8[];    // data at 0x19351a8

extern char g_settingName3250550[kSettingNameSize];  // data at 0x3250550

int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
