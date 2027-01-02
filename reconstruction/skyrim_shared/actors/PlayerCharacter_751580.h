// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, from the pinned image listing and the sources labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: declared and labelled in the included PlayerCharacter_749750.h
// CrosshairPickData, BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CrosshairPickData::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayMenuSound: CRASHLOGGER_PDB(59818@2026.10.24)
// g_crosshairPickData31e0b70: GUESS(low); as in the merged units that read it
// g_landingRequestTimer3244a88, g_landingRequestTime20b75a8, g_cancelLandingMessage20af558: GUESS(low); the last two are settings, named after the texts of their names
// Function75db50, Function762c30, Function76a7a0, Function5e9ae0, unk00, a_player, a_topic, a_handle: GUESS(low)
#pragma once

#include "PlayerCharacter_749750.h"

// What the player looks at.
struct CrosshairPickData
{
    std::uint32_t   unk00;   // 00
    ObjectRefHandle target;  // 04
};

class BGSSoundDescriptorForm
{
public:
    void PlayMenuSound();  // callee at 0x992170
};

extern CrosshairPickData* g_crosshairPickData31e0b70;     // data at 0x31e0b70
extern float              g_landingRequestTimer3244a88;   // data at 0x3244a88
extern Setting            g_landingRequestTime20b75a8;    // data at 0x20b75a8
extern Setting            g_cancelLandingMessage20af558;  // data at 0x20af558

bool                    Function76a7a0(ObjectRefHandle a_handle);                // callee at 0x76a7a0
void                    Function75db50(Actor* a_player, std::uint32_t a_topic);  // callee at 0x75db50; lets the mount of the player speak
void                    Function762c30();                                       // callee at 0x762c30
BGSSoundDescriptorForm* Function5e9ae0();                                       // callee at 0x5e9ae0; the sound for something that is not possible
