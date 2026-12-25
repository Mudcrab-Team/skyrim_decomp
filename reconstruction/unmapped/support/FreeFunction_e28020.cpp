// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe28020 Functione28020
#include "FreeFunction_e28020.h"

// Copies the held state, advances the copy while it asks to continue, then finishes it.
void Functione28020(State_e28020* const* holder)
{
    const State_e28020* source = *holder;
    Scope_e28020 scope;
    scope.unk08 = 0;
    State_e28020 state;
    state.unk08 = source->unk08;
    state.unk18 = source->unk18;
    state.unk28 = source->unk28;
    state.unk2c = source->unk2c;
    state.unk30 = source->unk30;
    state.mode = source->mode;
    state.unk38 = source->unk38;
    state.unk3c = source->unk3c;
    state.unk40 = source->unk40;
    state.unk44 = source->unk44;
    state.unk48 = source->unk48;
    state.unk4c = source->unk4c;
    state.unk50 = source->unk50;
    state.unk54 = source->unk54;
    state.unk58 = source->unk58;
    state.unk5c = source->unk5c;
    state.unk60 = source->unk60;
    state.unk64 = source->unk64;
    state.unk68 = source->unk68;
    state.unk6c = source->unk6c;
    state.unk70 = source->unk70;
    state.unk74 = source->unk74;
    state.unk78 = source->unk78;
    state.unk7c = source->unk7c;
    state.unk80 = source->unk80;
    state.unk84 = source->unk84;
    scope.state = &state;
    if (static_cast<std::int8_t>(state.mode) >= 0 && state.mode != 1) {
        do {
            Step_e28020(&state);
        } while (state.mode == 3);
    }
    Finish_e28020(&scope);
}
