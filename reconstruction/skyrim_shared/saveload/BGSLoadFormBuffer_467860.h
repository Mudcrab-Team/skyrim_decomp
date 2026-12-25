// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names from the Fallout 4 sibling (f4_decomp)).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSLoadFormBuffer, BGSLoadFormData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, the form data without the record header that the merged BGSLoadFormData_637490.h lays out
// GetActor, SkipActorInitialization: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first is the merged BGSLoadFormData_637490::GetActor
// formData, flags, unk00, unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

// The record header of one saved form.
class BGSLoadFormData
{
public:
    // The saved form when it is an actor, or null.
    Actor* GetActor();  // compared elsewhere: 0x637520

    std::uint8_t  unk00[0x20];  // 00
    std::uint16_t flags;        // 20
    std::uint8_t  unk22[0x6];   // 22
};
static_assert(offsetof(BGSLoadFormData, flags) == 0x20, "BGSLoadFormData::flags offset");

// Reads one saved form.
class BGSLoadFormBuffer
{
public:
    // True when the form's actor was set up earlier and only its data is read.
    bool SkipActorInitialization() const { return (formData.flags >> 5) & 1; }

    std::uint8_t    unk00[0x28];  // 00
    BGSLoadFormData formData;     // 28
};
static_assert(offsetof(BGSLoadFormBuffer, formData) == 0x28, "BGSLoadFormBuffer::formData offset");
