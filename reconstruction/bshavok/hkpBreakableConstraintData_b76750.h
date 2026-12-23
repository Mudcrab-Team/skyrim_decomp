// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBridgeConstraintAtom, init: CRASHLOGGER_PDB(59818@2026.10.24)
// BridgeAtoms, buildJacobianFunc, constraintData, bridgeAtom, unk00, a_flag, a_constraintData: GUESS(low) STANDIN
// hkpBreakableConstraintData: EXE_RTTI
// atoms: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "hkbNode.h"

class hkpConstraintData;

// The atom that hands the solver over to the constraint data that owns it.
struct hkpBridgeConstraintAtom
{
    // Sets the atom up for its owner.
    void init(hkpConstraintData* a_constraintData);  // callee at 0xb70360

    std::uint64_t      unk00;           // 00
    void*              buildJacobianFunc;  // 08
    hkpConstraintData* constraintData;  // 10
};

// The atoms of a constraint that brings its own solver code.
struct BridgeAtoms
{
    explicit BridgeAtoms(hkFinishLoadedObjectFlag a_flag)
    {
        if (a_flag.finishing) {
            bridgeAtom.init(bridgeAtom.constraintData);
        }
    }

    hkpBridgeConstraintAtom bridgeAtom;  // 00
};

// Partial view: only the virtual destructor of the base is declared; other slots are left out.
class hkpConstraintData : public hkReferencedObject
{
public:
    explicit hkpConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    std::uint64_t userData;  // 10
};

// Partial view: only the members up to the atoms are declared; later ones may exist.
class hkpBreakableConstraintData : public hkpConstraintData
{
public:
    // Used on an object that was loaded from a file; it keeps the loaded data and sets the bridge atom up again.
    explicit hkpBreakableConstraintData(hkFinishLoadedObjectFlag a_flag);

    BridgeAtoms atoms;  // 18
};
