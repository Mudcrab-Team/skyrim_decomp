// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24, existing tree declarations, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations and inline helpers for the callback.
// Adapted bodies: none known. The origin check reports IsKindOf as similar to the sibling body cited below (CC0-1.0); the helper was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 (resembles IsKindOf; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiIntegerExtraData, BSXFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegerExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unsigned here for flag extraction. NG declares a signed integer.
// BSXFlags::GetAddon: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); accessor name used in the sibling condition callback.
// IsKindOf: GUESS(low); follows the tree spelling for runtime type ancestry.
// kAddonShift, a_arg1, a_arg2, NiIntegerExtraData::unk08, g_bsxFlagsName3327878, NiRTTI_BSXFlags3327868, g_fmt18379f0: GUESS(low)
#pragma once

#include "Script.h"
#include <cstddef>
#include "../../../../reconstruction/gamebryo/nimain/NiAVObject_10021b0.h"
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_2df5b0.h"

class NiIntegerExtraData : public NiExtraData
{
public:
    std::uint8_t unk08[16];
    std::uint32_t value;
};

class BSXFlags : public NiIntegerExtraData
{
public:
    bool GetAddon() const
    {
        constexpr unsigned kAddonShift = 4;
        return ((value >> kAddonShift) & 1u) != 0;
    }
};

static_assert(offsetof(NiIntegerExtraData, value) == 0x18, "");

extern const BSFixedString g_bsxFlagsName3327878;
extern const NiRTTI NiRTTI_BSXFlags3327868;
extern const char g_fmt18379f0[];

inline bool IsKindOf(const NiRTTI* a_arg1, const NiRTTI* a_arg2)
{
    while (a_arg1)
    {
        if (a_arg1 == a_arg2)
        {
            return true;
        }
        a_arg1 = a_arg1->baseRTTI;
    }
    return false;
}
