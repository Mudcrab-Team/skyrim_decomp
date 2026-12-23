// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkpBallSocketChainData: EXE_RTTI
// atoms, a_flag: GUESS(low) STANDIN
#pragma once

#include "hkpBreakableConstraintData_b76750.h"

class hkpBallSocketChainData : public hkpConstraintData
{
public:
    // Used on an object that was loaded from a file; it keeps the loaded data and sets the bridge atom up again.
    explicit hkpBallSocketChainData(hkFinishLoadedObjectFlag a_flag);

    BridgeAtoms atoms;  // 18
};
