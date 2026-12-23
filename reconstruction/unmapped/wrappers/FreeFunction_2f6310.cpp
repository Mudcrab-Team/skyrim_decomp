// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2f6310 Function2f6310
// CI hash: 0x2f6310 ?Function2f6310@@YAXPEAUHost2f6310@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_2f6310.h"

// Touches the text of the found record when the base has type 0x1F.
void Function2f6310(Host2f6310* a_host)
{
    if (a_host->base->type == 0x1F) {
        Record2f6310* record = Find2f6310(a_host);
        if (record) {
            record->text.Apply2f6310();
        }
    }
}
