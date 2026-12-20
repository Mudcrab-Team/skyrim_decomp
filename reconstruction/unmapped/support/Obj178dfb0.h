// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI
// Obj178dfb0, g_unk31eea80: GUESS(low) STANDIN; concrete subclass layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterPathBuilderFactory<class PathingRequestSafeStraightLine,class PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath>
#pragma once

class Obj178dfb0
{
public:
    struct IPathBuilderFactoryBase
    {
        virtual ~IPathBuilderFactoryBase() {}
    };
    static IPathBuilderFactoryBase g_unk31eea80;
};
