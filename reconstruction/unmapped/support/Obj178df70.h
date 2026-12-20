// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI
// Obj178df70, g_unk31eea60: GUESS(low) STANDIN; concrete subclass layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterPathBuilderFactory<class PathingRequestFlyTakeOff,class PathBuilderFlight::PathBuilderFlyTakeOffPath>
#pragma once

class Obj178df70
{
public:
    struct IPathBuilderFactoryBase
    {
        virtual ~IPathBuilderFactoryBase() {}
    };
    static IPathBuilderFactoryBase g_unk31eea60;
};
