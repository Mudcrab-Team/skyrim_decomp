// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfeb120 BSBehaviorGraphExtraData::SaveBinary
// Adapted bodies: none
#include "BSBehaviorGraphExtraData_feb120.h"

// SaveFixedString: GUESS(low); serializes the fixed-string value.
void SaveFixedString(NiStream& stream, const BSFixedString& value);

void BSBehaviorGraphExtraData::SaveBinary(NiStream& a_stream)
{
	NiExtraData::SaveBinary(a_stream);
	SaveFixedString(a_stream, behaviorGraphFile);
	auto* binary = a_stream.oStr;
	std::uint32_t width = sizeof(unk20);
	const auto transferred = binary->_writeFn(binary, &unk20, sizeof(unk20), &width, 1);
	binary->_absoluteCurrentPos += transferred;
}
