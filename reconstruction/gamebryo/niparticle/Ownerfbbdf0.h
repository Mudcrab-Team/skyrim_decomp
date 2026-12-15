// Source exposure: mixed (the pinned image listing; stand-in shapes local to this unit).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfbb270 (gamebryo/niparticle/NiPSysTurbulenceFieldModifier_fbb270): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier selected surface is reused from the twin header.
// NiPSysFieldModifier: GUESS(low) STANDIN; factory allocation, base construction and the TLS scope (value 0x42) inferred from the listing
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:32892 resembles MemoryScope::~MemoryScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Functionfbbdf0, Ownerfbbdf0: GUESS(low) STANDIN
#pragma once
#include "NiPSysTurbulenceFieldModifier_fbb270.h"

class Ownerfbbdf0 : public NiPSysFieldModifier
{
public:
    Ownerfbbdf0()
        : unk50(0)
    {
        unk58 = -FLT_MAX;
        unk54 = 10000.0f;
    }
    static Ownerfbbdf0* Functionfbbdf0();

    std::uint32_t unk50;     // 50
    float unk54;             // 54
    float unk58;             // 58
    std::uint8_t unk5C[4];   // 5C
};
static_assert(sizeof(Ownerfbbdf0) == 0x60, "Ownerfbbdf0 size");
