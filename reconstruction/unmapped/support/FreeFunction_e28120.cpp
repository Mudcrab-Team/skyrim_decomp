// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe28120 Functione28120
#include "FreeFunction_e28120.h"

// Advances a private copy of the state while it reports more work, then commits it.
void Functione28120(const State_e28120* a_source)
{
    State_e28120  state(*a_source);
    Cursor_e28120 cursor{ &state, 0 };
    if (state.kind >= 0 && state.kind != 1) {
        do {
            Advance_e28120(&state);
        } while (state.kind == 3);
    }
    Commit_e28120(&cursor);
}
