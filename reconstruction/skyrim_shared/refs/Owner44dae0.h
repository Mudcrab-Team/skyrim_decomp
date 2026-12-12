// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x44da60 (skyrim_shared/refs/Projectile_44da60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// a_buffer: GUESS(low)
// Function44dae0, Owner44dae0: GUESS(low) STANDIN
// unk00, unk08, unk10: GUESS(low) STANDIN
#pragma once
#include "Projectile_44da60.h"

class Owner44dae0
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10

    void Function44dae0(BGSSaveGameBuffer* a_buffer);
};
static_assert(offsetof(Owner44dae0, unk10) == 0x10, "Owner44dae0::unk10 offset");
