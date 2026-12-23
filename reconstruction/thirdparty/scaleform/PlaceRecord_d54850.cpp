// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the colour and matrix types come from the included headers, which state their origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0xd54850 PlaceRecord<Placed54850>::FindHandlers
// CI hash: 0xd54850 ?FindHandlers@?$PlaceRecord@UPlaced54850@@@@QEAAPEAUPlaceHandlers@@XZ
// 0xd54910 PlaceRecord<Placed54910>::FindHandlers
// CI hash: 0xd54910 ?FindHandlers@?$PlaceRecord@UPlaced54910@@@@QEAAPEAUPlaceHandlers@@XZ
// Adapted bodies: none.
#include "PlaceRecord_d54850.h"

#include <cstring>

struct Placed54850;
struct Placed54910;

// Returns the event handlers of the tag, or null when it has none. The address in the tag is used once it is set;
// until then the whole tag is unpacked for it.
template <class Kind>
PlaceHandlers* PlaceRecord<Kind>::FindHandlers()
{
    PlaceHandlers* handlers = nullptr;
    if (flags & kHasHandlers) {
        PlaceHandlers* stored;
        std::memcpy(&stored, storedHandlers, sizeof(stored));
        if (stored) {
            handlers = stored;
        } else {
            PlaceValues values;
            Unpack(values);
            handlers = values.handlers;
            GMemory::pGlobalHeap->Free(values.filters.data);
        }
    }
    return handlers;
}

template PlaceHandlers* PlaceRecord<Placed54850>::FindHandlers();
template PlaceHandlers* PlaceRecord<Placed54910>::FindHandlers();
