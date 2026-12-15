// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a4820 ImageSpaceModifierInstanceDOF::Function2a4820
// Adapted bodies: none
// unknown14, unknown18, unknown20: GUESS(low); base fields read at these offsets
// DofPair, DofHelper, DofTailTarget, DofTailCall: GUESS(low); callee and global shapes from the listing
#include "ImageSpaceModifierInstanceDOF_2a4820.h"

namespace ResearchLayouts
{
    struct InstanceStateView
    {
        std::uint8_t unk00[0x14];
        float unknown14;  // 14
        void* unknown18;  // 18
        float unknown20;  // 20
    };
    static_assert(offsetof(InstanceStateView, unknown14) == 0x14, "unknown14 offset");
    static_assert(offsetof(InstanceStateView, unknown18) == 0x18, "unknown18 offset");
    static_assert(offsetof(InstanceStateView, unknown20) == 0x20, "unknown20 offset");

    struct DofPair
    {
        float x;
        float y;
    };
}

extern float g_dofSentinelValue;
extern void* g_dofTailTarget;
void DofHelper(void* a_obj, ResearchLayouts::DofPair* a_out);
void DofTailCall(void* a_target, void* a_arg);

void ImageSpaceModifierInstanceDOF::Function2a4820()
{
    auto* state = reinterpret_cast<ResearchLayouts::InstanceStateView*>(this);
    if (state->unknown14 <= 0.0f) {
        return;
    }
    if (state->unknown20 <= -10001.0f) {
        state->unknown20 = g_dofSentinelValue;
    }
    if (state->unknown18) {
        ResearchLayouts::DofPair pair;
        DofHelper(reinterpret_cast<char*>(state->unknown18) + 0xE4, &pair);
        unknown68 = pair.x;
        unknown6c = pair.y;
    }
    DofTailCall(g_dofTailTarget, reinterpret_cast<char*>(this) + 0x30);
}
