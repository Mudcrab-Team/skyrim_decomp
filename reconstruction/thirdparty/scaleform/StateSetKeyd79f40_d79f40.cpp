// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd79f40 StateSetKeyd79f40::HashBits
// CI hash: 0xd79f40 ?HashBits@StateSetKeyd79f40@@QEBA_KAEBUBoundKeyd79f40@@@Z
// Adapted bodies: none.
#include "StateSetKeyd79f40_d79f40.h"

// Combines all ten addresses, then combines them once more with the first result shifted down. The original works the
// combination out twice, so the first result is not reused here.
std::uint64_t StateSetKeyd79f40::HashBits(const BoundKeyd79f40& a_key) const
{
    const StateSetd79f40& states = *a_key.states;
    const std::uint64_t mixed = a_key.file ^ states.unk10 ^ states.unk18 ^ states.unk20 ^ states.unk28 ^ states.unk30 ^ states.unk38 ^ states.unk40 ^ states.unk48 ^ states.unk50;
    return a_key.file ^ (mixed >> 7) ^ states.unk10 ^ states.unk18 ^ states.unk20 ^ states.unk28 ^ states.unk30 ^ states.unk38 ^ states.unk40 ^ states.unk48 ^ states.unk50;
}
