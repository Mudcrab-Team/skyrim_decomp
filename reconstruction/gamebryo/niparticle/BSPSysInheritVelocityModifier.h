// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier, LinkObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SaveBinary: override of NiPSysModifier::SaveBinary
// LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); override of NiPSysModifier::LoadBinary
// linkedObject, unk38, unk54, unk58, unk5C: GUESS(low)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "NiPSysModifier.h"

class BSPSysInheritVelocityModifier : public NiPSysModifier
{
public:
    void LinkObject(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;  // 0xfbfc80
    void LoadBinary(NiStream& a_stream) override; // 0xfbfb60

private:
    NiAVObject* linkedObject;   // 30
    std::uint8_t unk38[0x1C];   // 38
    std::uint32_t unk54;        // 54
    std::uint32_t unk58;        // 58
    std::uint32_t unk5C;        // 5C
};
