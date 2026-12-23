// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14b8b0, Function14b8b0, Function14b970, unk00, unk188, unk18C: GUESS(low) STANDIN; the functions stand among those of EffectSetting, which has two counts at these offsets in the CrashLogger PDB layout
#pragma once
#include <cstdint>

class Obj14b8b0
{
public:
    bool Function14b8b0() const;
    bool Function14b970() const;

    std::uint64_t unk00[49];  // 00; not used here
    std::int32_t unk188;  // 188
    std::int32_t unk18C;  // 18C
};
