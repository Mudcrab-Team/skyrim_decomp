// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfeb120 BSBehaviorGraphExtraData::SaveBinary
// BSBehaviorGraphExtraData: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSBehaviorGraphExtraData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData::SaveBinary, SaveFixedString: GUESS(low); callee names follow the codebase convention
// behaviorGraphFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, pad21: GUESS(low)
#pragma once

#include "NiExtraData_ef9840.h"

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
	void SaveBinary(NiStream& a_stream) override;  // compared: 0xfeb120

	BSFixedString behaviorGraphFile;  // 18
	std::uint8_t unk20;               // 20
	std::uint8_t pad21[7];            // 21
};
static_assert(sizeof(BSBehaviorGraphExtraData) == 0x28, "BSBehaviorGraphExtraData size");
