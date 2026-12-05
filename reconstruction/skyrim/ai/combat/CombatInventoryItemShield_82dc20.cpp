// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x82dc20 CombatInventoryItemShield::ctor
// CI hash: 0x82dc20 ??0CombatInventoryItemShield@@QEAA@_K0M@Z
// Adapted bodies: none
#include "CombatInventoryItemShield_82dc20.h"

// Constructor, named after the CrashLogger PDB entry. Runs the base constructor, then stores the float
// argument at offset 0x30. The two leading arguments are not read.
CombatInventoryItemShield::CombatInventoryItemShield(std::uint64_t, std::uint64_t, float a_value) :
    CombatInventoryItem(),
    unk30(a_value)
{}
