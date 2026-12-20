// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBoundingVolume: EXE_RTTI
// Obj17b2080, g_unk331dd40: GUESS(low) STANDIN; concrete subclass layout is unknown
#pragma once

class Obj17b2080
{
public:
    struct NiBoundingVolume
    {
        virtual ~NiBoundingVolume() {}
    };
    static NiBoundingVolume g_unk331dd40;
};
