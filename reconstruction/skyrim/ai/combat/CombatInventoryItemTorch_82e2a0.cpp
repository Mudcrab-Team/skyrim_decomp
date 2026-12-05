// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x82e2a0 CombatInventoryItemTorch::ctor
// CI hash: 0x82e2a0 ??0CombatInventoryItemTorch@@QEAA@_K0M@Z
// Adapted bodies: none
#include "CombatInventoryItemTorch_82e2a0.h"

// Constructor, named after the CrashLogger PDB entry. Runs the base constructor, then stores the float
// argument at offset 0x30. The two leading arguments are not read. The owner is the file's class; the
// base is a stand-in because the target makes a constructor call on the object before the float store.
CombatInventoryItemTorch::CombatInventoryItemTorch(std::uint64_t, std::uint64_t, float a_value) :
    CombatInventoryItem(),
    unk30(a_value)
{}
