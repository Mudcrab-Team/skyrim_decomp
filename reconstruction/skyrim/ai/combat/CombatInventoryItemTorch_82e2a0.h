// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatInventoryItemTorch, CombatInventoryItemTorch::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem, unk08, unk10, unk18, unk20, unk28: GUESS(low)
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

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    CombatInventoryItemTorch(std::uint64_t, std::uint64_t, float a_value);
    ~CombatInventoryItemTorch() override;

    float unk30;  // 30
};
static_assert(offsetof(CombatInventoryItemTorch, unk30) == 0x30, "CombatInventoryItemTorch::unk30 offset");
