// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the merged unmapped/support/FreeFunction_393780.cpp; the sources of the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSFixedString.h, bscore/ByteOrder.h, skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESForm_262b20.h, CrashLogger PDB names among them, labelled there).
// Code origin: declarations as labelled below; MovementSpeeds3934a0::LoadSpeeds is adapted from the merged Function393780 in unmapped/support/FreeFunction_393780.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementSpeeds3934a0::LoadSpeeds, from the merged unmapped/support/FreeFunction_393780.cpp (this project, CC0-1.0)
// BGSMovementType, BGSMovementType::Load, TypeData, movementTypeData, typeName, defaultData, directional, movementSpeed, rotationSpeed, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementSpeeds3934a0, MovementSpeeds3934a0::LoadSpeeds, a_mod, words, kSpeedNameLimit: GUESS(low); the merged unit has the step outside the class, with views of both objects
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ByteOrder, Swap: from bscore/ByteOrder.h, labelled there
// GetChunkSize, GetCurrentSubRecordType, ReadData, ReadWords17a320, SeekNextSubrecord, TESFile, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// TESForm, PrepareLoad, SetFormEditorID, LoadScriptData, LoadObjectBound: from skyrim_shared/forms/TESForm_262b20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// The most characters read for the name of a movement type.
constexpr std::uint32_t kSpeedNameLimit = 260;

// Walking and running speed along five directions, and how fast a runner turns while moving.
struct MovementSpeeds3934a0
{
    float speeds[5][2];          // 00
    float rotateWhileMovingRun;  // 28

    // Reads the speeds of a record; an older record lacks the last number.
    // inline: 0x3934a0 contains it; the separate copy, at 0x393780, is compared in its own unit and has the same test of the file.
    void LoadSpeeds(TESFile* a_mod)
    {
        if (a_mod) {
            std::uint32_t* words = reinterpret_cast<std::uint32_t*>(speeds);
            if (a_mod->formVersion <= 27) {
                a_mod->ReadWords17a320(words, 10);
                rotateWhileMovingRun = speeds[4][1];
            } else {
                a_mod->ReadWords17a320(words, 11);
            }
        }
    }
};
static_assert(sizeof(MovementSpeeds3934a0) == 0x2C, "MovementSpeeds3934a0 size");

// How something moves: its name, its speeds and the thresholds of its animations.
class BGSMovementType : public TESForm
{
public:
    struct TypeData
    {
        BSFixedString        typeName;       // 00
        MovementSpeeds3934a0 defaultData;    // 08
        float                directional;    // 34
        float                movementSpeed;  // 38
        float                rotationSpeed;  // 3C
    };

    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3934a0

    TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");
