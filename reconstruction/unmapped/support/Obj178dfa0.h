// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI
// Obj178dfa0, g_unk31eea78: GUESS(low) STANDIN; concrete subclass layout is outside this teardown unit
// AutoRegisterPathBuilderFactory<class PathingRequestOptimalLocation,class PathBuilderOptimalLocation::PathBuilderOptimalLocationPath>: EXE_RTTI; derived global type
#pragma once

class Obj178dfa0
{
public:
    struct IPathBuilderFactoryBase
    {
        virtual ~IPathBuilderFactoryBase() {}
    };
    static IPathBuilderFactoryBase g_unk31eea78;
};
