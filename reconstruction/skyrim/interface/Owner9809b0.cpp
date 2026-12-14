// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x908800 (skyrim/interface/BookMenu_908800): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9809b0 Owner9809b0::Function9809b0
#include "Owner9809b0.h"

// Plays the named sound when the data qualifies and carries a name; always returns 1.
std::int32_t Owner9809b0::Function9809b0(MenuSoundData* a_data)
{
    if (a_data->Function1f5040() && a_data->name.HasValue()) {
        PlaySound(a_data->name.text);
    }
    return 1;
}
