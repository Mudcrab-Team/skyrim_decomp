// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfeb050 BSBehaviorGraphExtraData::LoadBinary
// CI hash: 0xfeb050 ?LoadBinary@BSBehaviorGraphExtraData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSBehaviorGraphExtraData_feb050.h"

// Deserializes the base extra data, behavior graph path string, and control flag from a stream.
void BSBehaviorGraphExtraData::LoadBinary(NiStream& a_stream)
{
	NiExtraData::LoadBinary(a_stream);
	a_stream.LoadFixedString(GraphPath);

	NiBinaryStream* stream = a_stream.iStr;
	std::uint32_t componentSize = sizeof(bCtrlBaseSkel);
	stream->absoluteCurrentPos += stream->readFn(stream, &bCtrlBaseSkel, sizeof(bCtrlBaseSkel), &componentSize, 1);
}
