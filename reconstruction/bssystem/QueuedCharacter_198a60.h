// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// QueuedCharacter, QueuedCharacter::QueuedCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// unk2E0, unk2E8, Function198bd0, Function198c30: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bssystem/QueuedActor_198630.h"

class QueuedCharacter : public QueuedActor
{
public:
    QueuedCharacter(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority);
    ~QueuedCharacter() override;
    void Function198bd0();
    void Function198c30();

    void* unk2E0;  // 2E0
    void* unk2E8;  // 2E8
};
static_assert(offsetof(QueuedCharacter, unk2E0) == 0x2E0, "QueuedCharacter::unk2E0 offset");
static_assert(offsetof(QueuedCharacter, unk2E8) == 0x2E8, "QueuedCharacter::unk2E8 offset");
