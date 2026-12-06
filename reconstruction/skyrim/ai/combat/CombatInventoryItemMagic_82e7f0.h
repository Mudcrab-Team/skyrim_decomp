// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMagic, CombatInventoryItemMagic::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem, CombatInventoryItem::GetType, CombatInventoryItemMagic::effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItem::CombatInventoryItem: GUESS(low); declared only, base constructor stand-in
// unk08, unk10, unk18, unk1C, unk20, unk28, unk30, unk38, unk40: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstdint>

class TESForm;
struct Effect;

class CombatInventoryItem
{
public:
    CombatInventoryItem() noexcept;                  // base constructor, declared only
    virtual ~CombatInventoryItem();                  // 00
    virtual std::uint32_t GetType() const;           // 09

    std::uint64_t unk08;     // 08
    TESForm*      item;      // 10
    float         itemScore; // 18
    std::uint32_t unk1C;     // 1C
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    CombatInventoryItemMagic();
    std::uint32_t GetType() const override;  // 09

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Effect*       effect; // 48
};
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic size");
