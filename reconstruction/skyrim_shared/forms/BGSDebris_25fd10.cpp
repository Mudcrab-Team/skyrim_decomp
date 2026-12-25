// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25fd10 BGSDebris_25fd10::Function25fd10
// Adapted bodies: none.
#include "BGSDebris_25fd10.h"

// Takes the entry out of the list and destroys it.
void BGSDebris_25fd10::Function25fd10(DebrisData_25fd10* data)
{
    list.RemoveAndDestroy(data);
}
