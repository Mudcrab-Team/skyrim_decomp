// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbbc7c0 hkbCharacter::Functionbbc7c0
// CI hash: 0xbbc7c0 ?Functionbbc7c0@hkbCharacter@@QEAAXPEBVhkbGenerator@@@Z
// Adapted bodies: none
#include "hkbCharacter_bbc7c0.h"

// Lets go of the object that the state of this generator holds.
void hkbCharacter::Functionbbc7c0(const hkbGenerator* a_generator)
{
    GeneratorTable*    currentTable = GetTable();
    const std::int16_t index = a_generator->index;
    if (currentTable && index >= 0 && index < currentTable->entries._size) {
        GeneratorEntry* entry = currentTable->entries._data[index];
        if (entry) {
            GeneratorState* state = entry->state;
            if (state) {
                if (state->unk18) {
                    state->unk18->RemoveReference();
                }
                state->unk18 = nullptr;
            }
        }
    }
}
