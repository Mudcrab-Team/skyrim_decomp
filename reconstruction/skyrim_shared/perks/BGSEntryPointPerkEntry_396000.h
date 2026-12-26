// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointPerkEntry, BGSPerkEntry: EXE_RTTI; the merged headers of this class do not declare its constructor or its base's header fields
// BGSEntryPointPerkEntry::functionData, BGSEntryPointPerkEntry::conditions, BGSEntryPointPerkEntry::perk, BGSEntryPointPerkEntry::entryData, BGSEntryPointFunctionData, BGSPerk: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPerkEntry::Header, BGSPerkEntry::Header::rank, BGSPerkEntry::Header::priority, BGSPerkEntry::header, BGSEntryPointPerkEntry::EntryData, BGSEntryPointPerkEntry::EntryData::entryPoint, BGSEntryPointPerkEntry::EntryData::function, BGSEntryPointPerkEntry::EntryData::numConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEntryPointFunctionData;
class BGSPerk;
struct TESCondition;

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t rank;      // 0
        std::uint8_t priority;  // 1
    };

    BGSPerkEntry()
    {
        header.rank = 0;
        header.priority = 0;
    }
    virtual ~BGSPerkEntry();  // 00

    Header header;  // 08
};
static_assert(offsetof(BGSPerkEntry, header) == 0x8, "BGSPerkEntry::header offset");
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    struct EntryData
    {
        std::uint8_t entryPoint;     // 0
        std::uint8_t function;       // 1
        std::uint8_t numConditions;  // 2
    };

    BGSEntryPointPerkEntry();  // compared: 0x396000
    ~BGSEntryPointPerkEntry() override;  // 00

    EntryData                  entryData;     // 10
    BGSEntryPointFunctionData* functionData;  // 18
    TESCondition*              conditions;    // 20
    BGSPerk*                   perk;          // 28
};
static_assert(offsetof(BGSEntryPointPerkEntry, entryData) == 0x10, "BGSEntryPointPerkEntry::entryData offset");
static_assert(offsetof(BGSEntryPointPerkEntry, functionData) == 0x18, "BGSEntryPointPerkEntry::functionData offset");
static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry size");
