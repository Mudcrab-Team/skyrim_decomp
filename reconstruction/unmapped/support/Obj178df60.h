// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI
// Obj178df60, g_unk31eea38: GUESS(low) STANDIN; concrete subclass layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterPathBuilderFactory<class PathingRequestFly,class PathBuilderFlight::PathBuilderFlyPath>
#pragma once

class Obj178df60
{
public:
    struct IPathBuilderFactoryBase
    {
        virtual ~IPathBuilderFactoryBase() {}
    };
    static IPathBuilderFactoryBase g_unk31eea38;
};
