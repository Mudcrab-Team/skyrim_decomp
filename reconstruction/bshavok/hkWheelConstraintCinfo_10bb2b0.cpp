// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10bb2b0 hkWheelConstraintCinfo::LoadBinary
// CI hash: 0x10bb2b0 ?LoadBinary@hkWheelConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// 0x10bb4e0 hkWheelConstraintCinfo::SaveBinary
// CI hash: 0x10bb4e0 ?SaveBinary@hkWheelConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkWheelConstraintCinfo_10bb2b0.h"

// Reads the common part, then the wheel data.
void hkWheelConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpWheelConstraintData* data = static_cast<hkpWheelConstraintData*>(constraintData);
    a_stream.iStr->ReadValue(data->transforms.transformA);
    a_stream.iStr->ReadValue(data->transforms.transformB);
    a_stream.iStr->ReadValue(data->rotationA);
    a_stream.iStr->ReadValue(data->rotationB);
    a_stream.iStr->ReadValue(data->unk150);
    a_stream.iStr->ReadValue(data->unk160);
    a_stream.iStr->ReadValue(data->unkB4);
    a_stream.iStr->ReadValue(data->unkB8);
    a_stream.iStr->ReadValue(data->unkC0);
    a_stream.iStr->ReadValue(data->unkC4);
}

// Writes the common part, then the wheel data.
void hkWheelConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);
    const hkpWheelConstraintData* data = static_cast<const hkpWheelConstraintData*>(constraintData);
    a_stream.oStr->WriteValue(data->transforms.transformA);
    a_stream.oStr->WriteValue(data->transforms.transformB);
    a_stream.oStr->WriteValue(data->rotationA);
    a_stream.oStr->WriteValue(data->rotationB);
    a_stream.oStr->WriteValue(data->unk150);
    a_stream.oStr->WriteValue(data->unk160);
    a_stream.oStr->WriteValue(data->unkB4);
    a_stream.oStr->WriteValue(data->unkB8);
    a_stream.oStr->WriteValue(data->unkC0);
    a_stream.oStr->WriteValue(data->unkC4);
}
