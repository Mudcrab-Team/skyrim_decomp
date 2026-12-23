// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x14a3350 Owner14a3350::Function14a3350
// CI hash: 0x14a3350 ?Function14a3350@Owner14a3350@@QEAAHI@Z
// Adapted bodies: none.
#include "Owner14a3350_14a3350.h"

// guess: starts a cursor at the start of the buffer and calls the callee with it, counting the calls, until the cursor's position in bits reaches the target. Returns the number of calls when the callee never failed and the position equals the target exactly; returns -1 when the callee fails or the position passes the target.
std::int32_t Owner14a3350::Function14a3350(std::uint32_t a_target)
{
    std::uint8_t* base = start;
    std::int32_t count = 0;
    BitCursor14a3350 cursor = { base, 0 };
    bool ok = true;
    do {
        if (cursor.Position(base) >= a_target) {
            if (ok && cursor.Position(base) == a_target) {
                return count;
            }
            break;
        }
        ++count;
        ok = Callee14a37d0(&cursor, Callee14a28c0);
    } while (ok);
    return -1;
}
