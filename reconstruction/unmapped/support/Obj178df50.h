// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI
// Obj178df50, g_unk31eea50: GUESS(low) STANDIN; concrete subclass layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterPathBuilderFactory<class PathingRequestFlyOrbit,class PathBuilderFlight::PathBuilderFlyOrbitPath>
#pragma once

class Obj178df50
{
public:
    struct IPathBuilderFactoryBase
    {
        virtual ~IPathBuilderFactoryBase() {}
    };
    static IPathBuilderFactoryBase g_unk31eea50;
};
