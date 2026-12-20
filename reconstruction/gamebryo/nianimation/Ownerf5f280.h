// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout. Stamped as a twin of matched 0xf5eb80 (gamebryo/nianimation/BSMultiTargetTreadTransfController_f5eb80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSBlendTreadTransfInterpolator: SYMBOLS(fo4-pdb)
// Functionf5f280, Ownerf5f280: GUESS(low) STANDIN
// BlendInterpsA: GUESS(low) STANDIN
#pragma once
#include "BSMultiTargetTreadTransfController_f5eb80.h"

class Ownerf5f280
{
public:
    BSBlendTreadTransfInterpolator* Functionf5f280(std::uint16_t a_index);  // 00

    std::uint64_t unk00;                                   // 00
    std::uint64_t unk08;                                   // 08
    std::uint64_t unk10;                                   // 10
    std::uint64_t unk18;                                   // 18
    std::uint64_t unk20;                                   // 20
    std::uint64_t unk28;                                   // 28
    std::uint64_t unk30;                                   // 30
    std::uint64_t unk38;                                   // 38
    std::uint64_t unk40;                                   // 40
    BSBlendTreadTransfInterpolator* BlendInterpsA;         // 48
};
static_assert(offsetof(Ownerf5f280, BlendInterpsA) == 0x48, "BlendInterpsA offset");
