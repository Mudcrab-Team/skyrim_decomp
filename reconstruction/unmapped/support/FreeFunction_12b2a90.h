// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// Function12b2a90: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" void CleanupTarget12b3560(PolymorphicObject* object);
extern "C" const unsigned char TableTarget1ad92b8;

void Function12b2a90(PolymorphicObject* object);
