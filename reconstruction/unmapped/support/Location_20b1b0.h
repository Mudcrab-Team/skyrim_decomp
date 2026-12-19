// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Names are inferred.
// Location: STANDIN EXE_RTTI; BSResource::Location
// Adapted bodies: none
// Function1417ff5c8, owned08: GUESS(low)
#pragma once

#include <cstdint>

extern void (*Function1417ff5c8)(void*);

struct Location {
    virtual ~Location();

    bool owned08;  // 0x08
};
static_assert(sizeof(Location) == 0x10, "Location size");
