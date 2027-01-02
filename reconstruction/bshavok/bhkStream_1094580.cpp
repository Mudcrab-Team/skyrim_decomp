// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included header, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: adapted from the sibling body cited in the header; the byte order step is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1094580 bhkStream::LoadBinary
// Adapted bodies: bhkStream::LoadBinary (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_9_o2.cpp:1050, CC0-1.0)
#include "bhkStream_1094580.h"

// Empties the array, makes room for the vectors of the file and reads them one by one.
std::uint32_t bhkStream::LoadBinary(NiStream& a_stream, hkHeapArray<hkVector4>& a_array)
{
    AutoMemContext context(0x2F);
    std::uint32_t count = 0;
    a_stream.iStr->ReadValue(count);
    a_array.ClearAndDeallocate();
    hkArraySize_11192d0::SetSize(a_array, static_cast<std::int32_t>(count));
    const std::uint32_t size = count * sizeof(hkVector4);
    for (std::uint32_t i = 0; i < count; ++i) {
        NiBinaryStream* stream = a_stream.iStr;
        ReadBlock(stream, &a_array._data[static_cast<std::int32_t>(i)], sizeof(hkVector4));
        if (a_stream.sourceIsLittleEndian != NiStream::kPlatformIsLittleEndian) {
            SwapBytes(a_array._data[static_cast<std::int32_t>(i)]);
        }
    }
    return size;
}
