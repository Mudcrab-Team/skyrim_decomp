// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1598ef0 (bsinput/BSWin32SystemUtility_1598ef0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function1544f0, Owner1544f0: GUESS(low) STANDIN
// unk08: GUESS(low) STANDIN
#pragma once
#include "BSWin32SystemUtility_1598ef0.h"

class Owner1544f0
{
public:
    Owner1544f0();
    virtual ~Owner1544f0();

    // Returns the process-wide utility, built on first use.
    static Owner1544f0* Function1544f0();

    // 08
    std::uint8_t unk08[0x208];
};
static_assert(0x210 == sizeof(Owner1544f0), "size of the static instance");
