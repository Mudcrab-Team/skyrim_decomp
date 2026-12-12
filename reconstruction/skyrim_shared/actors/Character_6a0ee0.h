// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// Calendar::GetHoursPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, Calendar, EncounterZone, Function6a0ee0, Function301f50, Function300ab0, Function29b2b0, g_calendar21a05d0, unk14, unk264, zoneFlags, unk00, a_id, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Calendar {
public:
    std::uint32_t GetHoursPassed() const;

    std::uint64_t unk00;
};

class EncounterZone {
public:
    std::uint8_t unk00[0x32];
    std::uint8_t zoneFlags;
};

void Function29b2b0(std::uint32_t a_id, std::uint32_t a_value);

extern Calendar* g_calendar21a05d0;

class Character {
public:
    void* Function301f50();
    EncounterZone* Function300ab0();
    void Function6a0ee0();

    std::uint8_t unk00[0x14];
    std::uint32_t unk14;
    std::uint8_t unk18[0x24C];
    std::uint32_t unk264;
};

static_assert(offsetof(Character, unk14) == 0x14, "Character::unk14 offset");
static_assert(offsetof(Character, unk264) == 0x264, "Character::unk264 offset");
static_assert(offsetof(EncounterZone, zoneFlags) == 0x32, "EncounterZone::zoneFlags offset");
