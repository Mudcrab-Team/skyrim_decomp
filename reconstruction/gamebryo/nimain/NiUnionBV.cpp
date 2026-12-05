// Source exposure: mixed (local binary analysis, public names and FNV sibling declarations).
// Code origin: Slot3 synthesized from const-return template; NiUnionBV constructor reconstructed from pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"NiUnionBV","rationale":"vtable owner and slot; method spelling invented","slot":3},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: NiTArray and NiTPrimitiveArray follow momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h and include/NiTPrimitiveArray.h (CC0-1.0).
// NiUnionBV: EXE_RTTI
// Slot3, NiMalloc, NiFree, NiBoundingVolume, m_uiWhichBV, m_kBoundingVolumes: GUESS(low)
// NiTArray, NiTPrimitiveArray, NiTMallocInterface: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:68
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTPrimitiveArray.h:22
// 0xf3e460 NiUnionBV::Slot3
// 0xf3d580 NiUnionBV::NiUnionBV
#include "NiUnionBV.h"
// Slot3: GUESS(low); method name inferred from vtable owner and slot
std::uint32_t NiUnionBV::Slot3() const
{
    return 0x4;
}

NiUnionBV::NiUnionBV()
    : m_kBoundingVolumes(2, 1)
    , m_uiWhichBV(0)
{
}
