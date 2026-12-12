// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a0ee0 Character::Function6a0ee0
// CI hash: 0x6a0ee0 ?Function6a0ee0@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6a0ee0.h"

// Stores the hours passed, then reports it for this form, using minus one when the encounter zone has its first flag set.
void Character::Function6a0ee0() {
    unk264 = g_calendar21a05d0->GetHoursPassed();
    if (Function301f50()) {
        std::uint32_t value = unk264;
        EncounterZone* zone = Function300ab0();
        if (zone && (zone->zoneFlags & 1)) {
            value = 0xFFFFFFFF;
        }
        Function29b2b0(unk14, value);
    }
}
