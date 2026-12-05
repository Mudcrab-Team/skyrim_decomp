// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e7f0 CombatInventoryItemMagic::ctor
// CI hash: 0x82e7f0 ??0CombatInventoryItemMagic@@QEAA@XZ
// Adapted bodies: none
#include "CombatInventoryItemMagic_82e7f0.h"

// CombatInventoryItemMagic::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Runs the base constructor, then sets the unk30 and unk38 fields and the effect pointer to zero.
CombatInventoryItemMagic::CombatInventoryItemMagic() : CombatInventoryItem(), unk30(0), unk38(0), effect(nullptr) {}
