// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// Function45cd10: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" void CleanupTarget45cc90(PolymorphicObject* object);
extern "C" const unsigned char TableTarget18c8d30;

void Function45cd10(PolymorphicObject* object);
