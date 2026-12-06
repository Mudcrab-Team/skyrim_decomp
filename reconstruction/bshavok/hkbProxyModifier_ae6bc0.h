// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbProxyModifier: EXE_RTTI
// hkbProxyModifier::Clone: GUESS(low); named for what the body does
// hkbProxyModifier::GetVtable: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbProxyModifier : public hkbNode
{
public:
    hkbProxyModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbProxyModifier(const hkbProxyModifier& a_rhs) noexcept;

    hkbProxyModifier* Clone() const;
    static const void* GetVtable();

    std::uint8_t unk48[0xd8];  // 48
};
static_assert(sizeof(hkbProxyModifier) == 0x120, "hkbProxyModifier size");
