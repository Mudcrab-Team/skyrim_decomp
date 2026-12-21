// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x8b3f60 (unmapped/support/Obj8b3f60): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj2a8ae0, Obj2a8ae0::Function2a8ae0, Obj2a8ae0::unk00, Obj2a8ae0::unk04, Obj2a8ae0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstddef>
#include <cstdint>

// Placeholder layout; the owner is not identified. The 8-byte members sit at 4-byte offsets, so the layout is packed to 4 bytes.
#pragma pack(push, 4)
class Obj2a8ae0
{
public:
    Obj2a8ae0& Function2a8ae0();

    std::uint32_t unk00;  // 00
    std::uint64_t unk04;  // 04
    std::uint64_t unk0C;  // 0C
};
#pragma pack(pop)
static_assert(offsetof(Obj2a8ae0, unk04) == 0x04, "unk04 offset");
static_assert(offsetof(Obj2a8ae0, unk0C) == 0x0C, "unk0C offset");
