// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// Function161f390: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" void CleanupTarget15e7980(PolymorphicObject* object);
extern "C" const unsigned char TableTarget1b5aaf0;

void Function161f390(PolymorphicObject* object);
