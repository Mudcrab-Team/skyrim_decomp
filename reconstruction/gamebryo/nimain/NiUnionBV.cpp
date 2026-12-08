// Source exposure: mixed (local binary analysis, public names and FNV sibling declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Slot3 synthesized from const-return template; NiUnionBV constructor reconstructed from pinned image listing.
// Adapted bodies: NiTArray and NiTPrimitiveArray follow the sibling's include/NiTArray.h and include/NiTPrimitiveArray.h at momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
// Adapted bodies: NiTMallocInterface::Allocate and Deallocate follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTCollection.h (MIT); the same helpers appear in the sibling staging file src/staging/blk_00c20000_od_ob1_variant.cpp:3252 at momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"NiUnionBV","rationale":"vtable owner and slot; method spelling invented","slot":3},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// NiUnionBV: EXE_RTTI
// Slot3, NiBoundingVolume, m_uiWhichBV, m_kBoundingVolumes: GUESS(low)
// NiMalloc, NiFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiTArray, NiTPrimitiveArray, NiTMallocInterface: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:68
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTPrimitiveArray.h:22
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252
// 0xf3e460 NiUnionBV::Slot3
// 0xf3d580 NiUnionBV::NiUnionBV
#include "NiUnionBV.h"
// Slot3: GUESS(low); method name inferred from vtable owner and slot
std::uint32_t NiUnionBV::Slot3() const
{
    return 0x4;
}

// Constructs the two-entry bounding-volume array and selects the first volume.
NiUnionBV::NiUnionBV()
    : m_kBoundingVolumes(2, 1)
    , m_uiWhichBV(0)
{
}
