// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations. Stamped as a twin of matched 0x7d97f0 (gamebryo/nianimation/AnimationStreamSaveGame_7d97f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7d97c0, Owner7d97c0: GUESS(low) STANDIN
// buffer, unk00: GUESS(low) STANDIN
#pragma once
#include "AnimationStreamSaveGame_7d97f0.h"

class Owner7d97c0
{
public:
    bool Function7d97c0(const void* a_data);

    std::uint64_t      unk00;   // 00
    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(Owner7d97c0, buffer) == 0x08, "buffer offset");
