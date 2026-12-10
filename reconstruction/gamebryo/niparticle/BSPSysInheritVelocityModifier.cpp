// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbfb60 BSPSysInheritVelocityModifier::LoadBinary
// 0xfbfc30 BSPSysInheritVelocityModifier::LinkObject
// 0xfbfc80 BSPSysInheritVelocityModifier::SaveBinary
// Adapted bodies: none
// LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSPSysInheritVelocityModifier.h"

void BSPSysInheritVelocityModifier::LinkObject(NiStream& stream)
{
    NiPSysModifier::LinkObject(stream);
    linkedObject = stream.ReadLinkID();
}

void BSPSysInheritVelocityModifier::SaveBinary(NiStream& stream)
{
    NiPSysModifier::SaveBinary(stream);
    stream.SaveLinkID(reinterpret_cast<const NiObject*>(linkedObject));
    stream.oStr->write(&unk54, 1);
    stream.oStr->write(&unk58, 1);
    stream.oStr->write(&unk5C, 1);
}

void BSPSysInheritVelocityModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.LoadLinkID();
    a_stream.iStr->read(&unk54, 1);
    a_stream.iStr->read(&unk58, 1);
    a_stream.iStr->read(&unk5C, 1);
}
