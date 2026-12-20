// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMapCameraCallbacks: EXE_RTTI
// Obj17ac030, g_unk20bc368: GUESS(low) STANDIN; concrete subclass layout is unknown
#pragma once

class Obj17ac030
{
public:
    struct IMapCameraCallbacks
    {
        virtual ~IMapCameraCallbacks() {}
    };
    static IMapCameraCallbacks g_unk20bc368;
};
