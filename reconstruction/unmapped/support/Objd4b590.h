// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd4b590, Functiond4b590, Functiond4b5a0, Functiond4b5b0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C, unk40, unk48: GUESS(low) STANDIN; original owner is unknown; the functions around these belong to GFxMovieRoot, whose headers here show no such members
// GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24); named in the note above only
#pragma once
#include <atomic>
#include <cstdint>

class Objd4b590
{
public:
    bool Functiond4b590() const;
    bool Functiond4b5a0() const;
    bool Functiond4b5b0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::atomic<std::int32_t> unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::atomic<std::int32_t> unk48;  // 48
};
