// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1092860 hkPrismaticConstraintCinfo::LoadBinary
// CI hash: 0x1092860 ?LoadBinary@hkPrismaticConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// 0x1092a00 hkPrismaticConstraintCinfo::SaveBinary
// CI hash: 0x1092a00 ?SaveBinary@hkPrismaticConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkPrismaticConstraintCinfo_1092860.h"

// Reads the common part, then the prismatic data.
void hkPrismaticConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpPrismaticConstraintData* data = static_cast<hkpPrismaticConstraintData*>(constraintData);
    a_stream.iStr->Read(&data->transforms.transformA, sizeof(hkTransform));
    a_stream.iStr->Read(&data->transforms.transformB, sizeof(hkTransform));

    a_stream.iStr->ReadValue(data->minPosition);
    a_stream.iStr->ReadValue(data->maxPosition);
    a_stream.iStr->ReadValue(data->maxFrictionForce);

    if (a_stream.sourceIsLittleEndian != true) {
        SwapTransform(data->transforms.transformA);
        SwapTransform(data->transforms.transformB);
    }

    if (a_stream.bsVersion > kLastVersionWithoutMotors) {
        hkpConstraintMotor* motor = LoadMotor(a_stream);
        data->SetMotor(motor);
        if (motor) {
            a_stream.iStr->ReadValue(data->linMotor.enabled);
            motor->removeReference();
        }
    }
}

// Writes the common part, then the prismatic data.
void hkPrismaticConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);
    const hkpPrismaticConstraintData* data = static_cast<const hkpPrismaticConstraintData*>(constraintData);
    a_stream.oStr->WriteValue(data->transforms.transformA);
    a_stream.oStr->WriteValue(data->transforms.transformB);
    a_stream.oStr->WriteValue(data->minPosition);
    a_stream.oStr->WriteValue(data->maxPosition);
    a_stream.oStr->WriteValue(data->maxFrictionForce);

    SaveMotor(data->linMotor.motor, a_stream);
    if (data->linMotor.motor) {
        a_stream.oStr->WriteValue(data->linMotor.enabled);
    }
}
