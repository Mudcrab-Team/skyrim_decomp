// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, TESIdleForm::data, IDLE_DATA, IDLE_DATA::loopMin, IDLE_DATA::loopMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::GetLoopCount, RandomGenerator, RandomGenerator::RandomGenerator, unk000, GetRandomInRange, a_range, a_min, a_max, kLoopForever, unk00: GUESS(low)
// TESIdleForm, IDLE_DATA: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The state of a random number generator.
class RandomGenerator
{
public:
    RandomGenerator();  // callee at 0xce4400
    ~RandomGenerator();

    std::uint32_t unk000[627];  // 000
};
static_assert(sizeof(RandomGenerator) == 0x9CC, "RandomGenerator size");

// Returns a random number below a_range; callee at 0xce44e0.
std::uint32_t GetRandomNumber(RandomGenerator& a_generator, std::uint32_t a_range);

struct IDLE_DATA
{
    std::uint8_t loopMin;  // 0
    std::uint8_t loopMax;  // 1
};

class TESIdleForm
{
public:
    std::uint8_t GetLoopCount() const;  // compared: 0x3b77d0

    std::uint8_t unk00[0x28];  // 00
    IDLE_DATA    data;         // 28
};
static_assert(offsetof(TESIdleForm, data) == 0x28, "TESIdleForm::data offset");
