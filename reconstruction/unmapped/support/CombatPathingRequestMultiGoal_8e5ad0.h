// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatPathingRequestMultiGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveGame, MultiGoalSaveBuffer, MultiGoalSaveWrapper, MultiGoalEntry, MultiGoalArray, CombatPathingRequestMultiGoalBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MultiGoalSaveBuffer
{
    void SaveCount(std::uint32_t a_count);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_unk);
};

struct MultiGoalSaveWrapper
{
    std::uint64_t unk00[2];

    explicit MultiGoalSaveWrapper(MultiGoalSaveBuffer* a_buf);
    ~MultiGoalSaveWrapper();
};

struct MultiGoalEntry
{
    std::uint8_t unk00[0x30];
    std::uint32_t field30;
    std::uint32_t unk34;
    std::uint32_t field38;
    std::uint32_t unk3C;

    void SaveLocation(MultiGoalSaveWrapper* a_wrapper);
};

static_assert(offsetof(MultiGoalEntry, field30) == 0x30, "layout");
static_assert(offsetof(MultiGoalEntry, field38) == 0x38, "layout");
static_assert(sizeof(MultiGoalEntry) == 0x40, "layout");

struct MultiGoalArray
{
    MultiGoalEntry* entries00;
    std::uint64_t unk08;
    std::uint32_t count10;
    std::uint32_t unk14;
};

static_assert(offsetof(MultiGoalArray, entries00) == 0x00, "layout");
static_assert(offsetof(MultiGoalArray, count10) == 0x10, "layout");
static_assert(sizeof(MultiGoalArray) == 0x18, "layout");

class CombatPathingRequestMultiGoalBase
{
public:
    std::uint8_t unk00[0x118];

    void SaveGame(MultiGoalSaveBuffer* a_buf);
};

static_assert(sizeof(CombatPathingRequestMultiGoalBase) == 0x118, "layout");

class CombatPathingRequestMultiGoal : public CombatPathingRequestMultiGoalBase
{
public:
    MultiGoalArray goals118;
    std::uint8_t unk130[0x18];
    std::uint32_t field148;

    void SaveGame(MultiGoalSaveBuffer* a_buf);
};

static_assert(offsetof(CombatPathingRequestMultiGoal, goals118) == 0x118, "layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, field148) == 0x148, "layout");
