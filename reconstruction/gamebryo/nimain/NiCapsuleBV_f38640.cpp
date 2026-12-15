// Source exposure: mixed (pinned image listing; stream field offsets read from the listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0xf38640 NiCapsuleBV::Func0_140CA18A0
#include "NiCapsuleBV_f38640.h"

namespace
{
// GetScalarf38640: GUESS(low); a file-local helper with no RVA of its own, reached from the compared function
// Reads one four-byte scalar through the input stream callback, advancing the stream position by the byte count reported.
inline void GetScalarf38640(NiBinaryStream64c130* a_input, void* a_field, std::uint32_t a_bytes)
{
    std::uint32_t width = sizeof(std::uint32_t);
    a_input->position08 += a_input->readFn10(a_input, a_field, a_bytes, &width, 1);
}
}

// Loads the base volume, both three-component blocks and both four-byte scalars, then derives the support segment.
void NiCapsuleBV::Func0_140CA18A0(NiStream64c130& a_stream)
{
    NiBoundingVolume64c130::LoadBasef38640(a_stream);
    unk08.ReadContextf38640(reinterpret_cast<Contextf38640*>(&a_stream));
    unk14.ReadContextf38640(reinterpret_cast<Contextf38640*>(&a_stream));
    GetScalarf38640(a_stream.iStr, &unk20, sizeof(unk20));
    GetScalarf38640(a_stream.iStr, &unk3C, sizeof(unk3C));
    Functionf39b40();
}
