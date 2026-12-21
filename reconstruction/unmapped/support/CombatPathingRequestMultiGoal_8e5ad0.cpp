// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5ad0 CombatPathingRequestMultiGoal::SaveGame
// Adapted bodies: none
#include "CombatPathingRequestMultiGoal_8e5ad0.h"

void CombatPathingRequestMultiGoal::SaveGame(MultiGoalSaveBuffer* a_buf)
{
    CombatPathingRequestMultiGoalBase::SaveGame(a_buf);

    MultiGoalSaveWrapper wrapper(a_buf);
    const MultiGoalArray* goals = &goals118;
    const std::uint32_t count = (goals != nullptr) ? goals118.count10 : 0u;
    a_buf->SaveCount(count);

    for (std::uint32_t i = 0u; i < count; ++i) {
        MultiGoalEntry& entry = goals->entries00[i];
        entry.SaveLocation(&wrapper);
        a_buf->SaveDataEndian(&entry.field30, 4u, 4u, 0u);
        a_buf->SaveDataEndian(&entry.field38, 4u, 4u, 0u);
    }

    a_buf->SaveDataEndian(&field148, 4u, 4u, 0u);
}
