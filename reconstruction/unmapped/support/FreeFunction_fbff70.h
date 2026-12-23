// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// Functionfbff70: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" void CleanupTargetfa1360(PolymorphicObject* object);
extern "C" const unsigned char TableTarget1a679c8;

void Functionfbff70(PolymorphicObject* object);
