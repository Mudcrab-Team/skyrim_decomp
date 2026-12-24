// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpAgentRegistry, Unk01, Unk02, Unk03, Unk04, Release, hkpAgent1nTrack, DestroyAgents: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpAgentRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Release(std::uint16_t a_id, void* a_unk2);
};
class hkpAgent1nTrack
{
public:
    static void* DestroyAgents(void* a_unk1, std::uint16_t* a_ids, hkpAgentRegistry& a_registry, void* a_unk4);
};
