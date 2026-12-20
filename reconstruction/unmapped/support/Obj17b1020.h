// Source exposure: binary-analysis (the pinned image listing; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCoreMessage: EXE_RTTI
// Obj17b1020, g_unk20ccac0: GUESS(low) STANDIN; concrete subclass layout is unknown
#pragma once

class Obj17b1020
{
public:
    struct BSCoreMessage
    {
        virtual ~BSCoreMessage() {}
    };
    static BSCoreMessage g_unk20ccac0;
};
