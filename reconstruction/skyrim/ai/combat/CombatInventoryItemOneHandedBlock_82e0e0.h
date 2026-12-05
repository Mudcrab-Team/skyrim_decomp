// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatInventoryItemOneHandedBlock, CombatInventoryItemOneHandedBlock::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem as the base of this class, and unk08, unk10, unk18, unk20, unk28: GUESS(low)
// unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in base: its constructor is the call made first; layout up to 0x30 is unknown.
class CombatInventoryItem
{
public:
    CombatInventoryItem();
    virtual ~CombatInventoryItem();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

class CombatInventoryItemOneHandedBlock : public CombatInventoryItem
{
public:
    CombatInventoryItemOneHandedBlock(std::uint64_t a_unk1, std::uint64_t a_unk2, float a_value);
    ~CombatInventoryItemOneHandedBlock() override;

    float unk30;  // 30
};
static_assert(offsetof(CombatInventoryItemOneHandedBlock, unk30) == 0x30, "CombatInventoryItemOneHandedBlock::unk30 offset");
