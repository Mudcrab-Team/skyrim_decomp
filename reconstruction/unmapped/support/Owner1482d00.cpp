// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x147a520: the same body reached through a base at offset 0x40, so the target is the adjusting entry.
// SPDX-License-Identifier: CC0-1.0
// 0x1482d00 Owner1482d00::Function1482d00
// Adapted bodies: none
#include "Owner1482d00.h"

// The value that is passed on; its meaning is not known.
constexpr std::uint64_t kValue1482d00 = 0x200000000000B;

// Passes the fixed value to slot 05 of the first base.
void Owner1482d00::Function1482d00()
{
    Unk_05(kValue1482d00);
}
