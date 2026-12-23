// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab2ca0, Functionab2ca0, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
// hkBool, hkBool::m_bool: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// One-byte truth value of the physics library.
class hkBool
{
public:
    hkBool(bool a_value) : m_bool(a_value) {}

    char m_bool;  // 00
};
#include <cstdint>

class Objab2ca0
{
public:
    hkBool Functionab2ca0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::int32_t unk18;  // 18
};
