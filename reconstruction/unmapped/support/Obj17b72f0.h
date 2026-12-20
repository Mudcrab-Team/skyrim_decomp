// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementAgentDataTracker: EXE_RTTI
// Obj17b72f0, g_unk3350ff0: GUESS(low) STANDIN; concrete subclass layout is unknown
#pragma once

class Obj17b72f0
{
public:
    struct IMovementAgentDataTracker
    {
        virtual ~IMovementAgentDataTracker() {}
    };
    static IMovementAgentDataTracker g_unk3350ff0;
};
