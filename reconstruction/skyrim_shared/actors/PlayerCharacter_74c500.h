// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; names from CommonLibSSE-NG and the 2013 linker map, layout offsets from the pinned image listing
// PlayerCharacter: EXE_RTTI
// crimeCounts, murder, PackageNS, CRIME_TYPES, CRIME_TYPE, kMurder, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetIsAMurderer: SYMBOLS(tesv-2013-map)
// unk000, unk974: GUESS(low); ranges the compared code does not touch
#pragma once

#include <cstddef>
#include <cstdint>

namespace PackageNS
{
    // Crime counter indices.
    struct CRIME_TYPES
    {
        enum CRIME_TYPE : std::uint32_t
        {
            kMurder = 4,
            kTotal = 7
        };
    };
}

// PlayerCharacter: STANDIN EXE_RTTI; only the members the compared code reads, bases and virtuals left out
class PlayerCharacter
{
public:
    void SetIsAMurderer();

    std::uint8_t unk000[0x958];                                 // 000
    std::uint32_t crimeCounts[PackageNS::CRIME_TYPES::kTotal];  // 958
    std::uint8_t unk974[0xB10 - 0x974];                         // 974
    std::int8_t murder;                                         // B10
};
static_assert(offsetof(PlayerCharacter, crimeCounts) == 0x958, "PlayerCharacter::crimeCounts offset");
static_assert(offsetof(PlayerCharacter, murder) == 0xB10, "PlayerCharacter::murder offset");
