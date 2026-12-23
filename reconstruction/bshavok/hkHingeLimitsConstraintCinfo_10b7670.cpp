// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b7670 hkHingeLimitsConstraintCinfo::CloneConstraintData
// CI hash: 0x10b7670 ?CloneConstraintData@hkHingeLimitsConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkHingeLimitsConstraintCinfo_10b7670.h"

// Copies the hinge limits data into the given data, or into new data when none is given.
void hkHingeLimitsConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpHingeLimitsData* source = static_cast<const hkpHingeLimitsData*>(constraintData);
    hkpHingeLimitsData* data = static_cast<hkpHingeLimitsData*>(a_data);
    if (!data) {
        data = new hkpHingeLimitsData;
    }
    data->rotationA = source->rotationA;
    data->rotationB = source->rotationB;
    data->SetMinAngle(source->angLimit.minAngle);
    data->SetMaxAngle(source->angLimit.maxAngle);
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
