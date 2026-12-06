// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x82e0e0 CombatInventoryItemOneHandedBlock::ctor
// CI hash: 0x82e0e0 ??0CombatInventoryItemOneHandedBlock@@QEAA@_K0M@Z
// Adapted bodies: none
#include "CombatInventoryItemOneHandedBlock_82e0e0.h"

// Constructor, named after the CrashLogger PDB entry. Runs the base constructor, then stores the float
// argument at offset 0x30. The two leading arguments are not read.
CombatInventoryItemOneHandedBlock::CombatInventoryItemOneHandedBlock(std::uint64_t, std::uint64_t, float a_value) :
    CombatInventoryItem(),
    unk30(a_value)
{}
