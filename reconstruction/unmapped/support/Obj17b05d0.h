// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryTracker: EXE_RTTI
// Obj17b05d0, g_unk20be158: GUESS(low) STANDIN; concrete subclass layout is unknown
#pragma once

class Obj17b05d0
{
public:
    struct hkMemoryTracker
    {
        virtual ~hkMemoryTracker() {}
    };
    static hkMemoryTracker g_unk20be158;
};
