// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingStreamLoadGame, BGSLoadGameBuffer: EXE_RTTI
// PathingStreamLoadGame::GetDynamicDataVersionNumber, ::apLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::GetVersion, PathingStreamLoadGame::unk00: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01
};

// The compared function is virtual (slot 0x13); the virtual functions are not declared here.
class PathingStreamLoadGame
{
public:
    std::uint32_t GetDynamicDataVersionNumber();

    std::uint64_t      unk00;             // 00
    BGSLoadGameBuffer* apLoadGameBuffer;  // 08
};
static_assert(offsetof(PathingStreamLoadGame, apLoadGameBuffer) == 0x08, "PathingStreamLoadGame::apLoadGameBuffer offset");
