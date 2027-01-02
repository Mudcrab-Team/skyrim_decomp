// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: bhkStream::LoadBinary is adapted from the sibling body cited below; SwapBytes and ReadBlock are original, from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_9_o2.cpp:1050 bhkStream::LoadBinary (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkStream, LoadBinary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SwapBytes, ReadBlock, words, a_vector, a_stream, a_target, a_size, a_array: GUESS(low)
// ByteOrder: from bscore/ByteOrder.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/ByteOrder.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkArraySize_11192d0.h"
#include "bshavok/hkVector4_1081450.h"
#include "bssystem/NiStream_ee3980.h"

class hkpMoppCode;

// Reads the Havok values that the scene file keeps in binary form.
class bhkStream
{
public:
    // Reads an array of vectors and returns the size of its elements in the file.
    static std::uint32_t LoadBinary(NiStream& a_stream, hkHeapArray<hkVector4>& a_array);  // compared: 0x1094580
    // Creates a bounding volume tree from the file and returns the size of its program.
    static std::uint32_t LoadBinary(NiStream& a_stream, hkpMoppCode*& a_code);  // compared: 0x1094b10

    // Turns the byte order of the four numbers of a vector around.
    static void SwapBytes(hkVector4& a_vector)
    {
        std::uint32_t* words = reinterpret_cast<std::uint32_t*>(&a_vector);
        ByteOrder::Swap(words[0]);
        ByteOrder::Swap(words[1]);
        ByteOrder::Swap(words[2]);
        ByteOrder::Swap(words[3]);
    }

    // Reads bytes as they are in the file: the stream is not told of any numbers whose order it could correct.
    static void ReadBlock(NiBinaryStream* a_stream, void* a_target, std::uint32_t a_size)
    {
        a_stream->_absoluteCurrentPos += a_stream->_readFn(a_stream, a_target, a_size, nullptr, 0);
    }
};
