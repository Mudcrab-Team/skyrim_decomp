// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas sibling decompilation; through the included header, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1094b10 bhkStream::LoadBinary
// Adapted bodies: none
#include "hkpMoppCode_1094b10.h"

// Creates a tree, reads it, and brings the values of older files up to date.
std::uint32_t bhkStream::LoadBinary(NiStream& a_stream, hkpMoppCode*& a_code)
{
    AutoMemContext context(0x39);
    a_code = new (hkpMoppCode::AllocateBlock()) hkpMoppCode();

    std::uint32_t size = 0;
    a_stream.iStr->ReadValue(size);
    NiBinaryStream* stream = a_stream.iStr;
    ReadBlock(stream, &a_code->info.offset, sizeof(hkVector4));

    // Older files do not say how the tree was built.
    if (a_stream.header.version >= 0x51) {
        std::int8_t buildType;
        a_stream.iStr->ReadValue(buildType);
        a_code->buildType = static_cast<hkpMoppCode::BuildType>(buildType);
    } else {
        a_code->buildType = hkpMoppCode::kBuiltWithoutChunkSubdivision;
    }

    if (size) {
        hkArraySize_11192d0::SetSize(a_code->data, static_cast<std::int32_t>(size));
        ReadBlock(a_stream.iStr, a_code->data._data, size);
    }
    if (a_stream.sourceIsLittleEndian != NiStream::kPlatformIsLittleEndian) {
        SwapBytes(a_code->info.offset);
    }
    // Lengths were ten times as large in older files; the scale is their inverse.
    if (a_stream.header.version < 0x2F) {
        const __m128 factors = _mm_setr_ps(0.1f, 0.1f, 0.1f, 10.0f);  // one factor for each lane
        a_code->info.offset.quad = _mm_mul_ps(a_code->info.offset.quad, factors);  // multiplies all lanes at once
    }
    return size;
}
