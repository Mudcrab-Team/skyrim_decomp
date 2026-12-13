// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15821c0 BSShaderResourceManager::Function15821c0
// Adapted bodies: none
#include "BSShaderResourceManager_15821c0.h"

// Forwards its arguments to the worker, filling the remaining slots with zeros.
void BSShaderResourceManager::Function15821c0(
    std::uint32_t a_ident,
    std::uint32_t a_kind,
    std::uint64_t a_valA,
    std::uint64_t a_valB,
    std::uint64_t a_valC,
    std::uint64_t a_valD,
    std::uint64_t a_valE)
{
    ForwardTarget1017EE0(a_ident, a_kind, a_valE, a_valA, a_valB, a_valC, kUnusedArg, kUnusedArg, kUnusedArg, kUnusedArg, a_valD, kUnusedArg, kUnusedArg, kUnusedArg, kUnusedArg, kUnusedArg);
}
