// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::flags: GUESS(low); the flag word of the faction data at 0x58, as RE/T/TESFaction.h lays it out
// kIgnoresMurderBit, kIgnoresAssaultBit, kIgnoresStealingBit, kIgnoresTrespassBit, kIgnoresPickpocketBit, kIgnoresWerewolfBit: GUESS(low); named after the kIgnoresCrimes flags there, whose bit numbers they are
// CrimeType, kStealing, kPickpocket, kTrespass, kAssault, kMurder, kWerewolf: GUESS(low); named after the flag each number selects
// TESFaction::IgnoresCrime, TESFaction::unk00, a_crimeType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The kinds of crime a faction can ignore.
enum CrimeType : std::int32_t
{
    kStealing = 0,
    kPickpocket = 1,
    kTrespass = 2,
    kAssault = 3,
    kMurder = 4,
    kWerewolf = 6
};

class TESFaction
{
public:
    static constexpr std::uint32_t kIgnoresMurderBit = 7;
    static constexpr std::uint32_t kIgnoresAssaultBit = 8;
    static constexpr std::uint32_t kIgnoresStealingBit = 9;
    static constexpr std::uint32_t kIgnoresTrespassBit = 10;
    static constexpr std::uint32_t kIgnoresPickpocketBit = 13;
    static constexpr std::uint32_t kIgnoresWerewolfBit = 16;

    bool IgnoresCrime(std::int32_t a_crimeType) const;  // compared: 0x3b4bf0

    std::uint8_t  unk00[0x58];  // 00
    std::uint32_t flags;        // 58
};
static_assert(offsetof(TESFaction, flags) == 0x58, "TESFaction::flags offset");
