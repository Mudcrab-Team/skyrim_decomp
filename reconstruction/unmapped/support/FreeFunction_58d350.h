// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// Function58d350: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" void CleanupTarget586790(PolymorphicObject* object);
extern "C" const unsigned char TableTarget18f15b0;

void Function58d350(PolymorphicObject* object);
