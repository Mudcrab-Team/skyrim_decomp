// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementParameters: EXE_RTTI
// Obj17b6120, g_unk20d3f70: GUESS(low) STANDIN; concrete subclass layout is unknown
#pragma once

class Obj17b6120
{
public:
    struct IMovementParameters
    {
        virtual ~IMovementParameters() {}
    };
    static IMovementParameters g_unk20d3f70;
};
