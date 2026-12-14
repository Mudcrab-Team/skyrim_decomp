// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1570b30 (gamebryo/nimain/BSLines_1570b30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NiCloningProcess: EXE_RTTI
// copy, cloning: GUESS(low)
// Functionef1ba0, Owneref1ba0: GUESS(low) STANDIN
// BSGeometry, linesTail15C, lineCount, vertexCount: GUESS(low) STANDIN
#pragma once
#include "BSLines_1570b30.h"

class Owneref1ba0 : public BSGeometry
{
public:
    void Functionef1ba0(Owneref1ba0* copy, NiCloningProcess& cloning);

    // 158
    std::uint16_t lineCount;
    // 15A
    std::uint16_t vertexCount;
    std::uint8_t linesTail15C[0x4];
};
static_assert(0x160 == sizeof(Owneref1ba0), "lines geometry size");
