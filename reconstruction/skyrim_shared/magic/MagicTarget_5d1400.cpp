// Source exposure: mixed (pinned-image observations; community declarations; permitted sibling algorithm lead; CrashLogger PDB names).
// Code origin: original; target observations and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1400 MagicTarget::DispelAllSpells_140552E10
// Adapted bodies: none
#include "MagicTarget_5d1400.h"

void MagicTarget::DispelAllSpells_140552E10(bool now)
{
    DispelVisitor visitor(now);
    auto* node = GetActiveEffectList();
    std::uint32_t result = (node && node->item) ? 1 : 0;
    while (node && result == 1) {
        IEffectVisitor& base = visitor;
        result = base.Accept(node->item);
        node = node->next;
    }
}
