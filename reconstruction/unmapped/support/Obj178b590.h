// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPackageDataTypeCheck: EXE_RTTI
// Obj178b590, g_unk31ec738: GUESS(low) STANDIN; concrete subclass layout is outside this teardown unit
// BGSPackageDataTypeCheck<class BGSPackageDataFloat,class BGSPackageDataFloat>: EXE_RTTI; derived global type
#pragma once

class Obj178b590
{
public:
    struct IPackageDataTypeCheck
    {
        virtual ~IPackageDataTypeCheck() {}
    };
    static IPackageDataTypeCheck g_unk31ec738;
};
