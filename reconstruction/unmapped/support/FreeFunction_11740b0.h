// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// Function11740b0: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" void CleanupTargetcf3100(PolymorphicObject* object);
extern "C" const unsigned char TableTarget1a9a998;

void Function11740b0(PolymorphicObject* object);
