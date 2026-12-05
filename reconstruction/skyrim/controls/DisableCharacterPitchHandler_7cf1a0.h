// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// DisableCharacterPitchHandler, executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, Function675310: STANDIN GUESS(low); the Actor unit declares it as uint32_t, but the listing tests its result as a pointer
// PitchControlState, flags218, field24C, unk00, unk21C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PitchControlState
{
    std::uint8_t  unk00[0x218];  // 00: unknown fields named by their offsets
    std::uint32_t flags218;      // 218
    std::uint8_t  unk21C[0x30];  // 21C: unknown fields named by their offsets
    std::uint32_t field24C;      // 24C
};
static_assert(offsetof(PitchControlState, flags218) == 0x218, "PitchControlState::flags218 offset");
static_assert(offsetof(PitchControlState, field24C) == 0x24C, "PitchControlState::field24C offset");

class Actor
{
public:
    PitchControlState* Function675310() const;
};

class DisableCharacterPitchHandler
{
public:
    bool executeHandler(Actor* a_actor);
};
