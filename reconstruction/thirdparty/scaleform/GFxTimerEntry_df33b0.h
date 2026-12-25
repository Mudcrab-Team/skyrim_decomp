// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxString, data, GFxTimerBase, GFxLinkedObject, unk10, GFxTimerEntry, target, name, id: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

struct GFxString
{
    GFxString();  // callee at 0xd06980

    void* data[2];  // 00
};
class GFxTimerBase : public GRefCountImpl
{
};
class __declspec(novtable) GFxLinkedObject;
class GFxLinkedObject : public GRefCountNTSImpl
{
public:
    GFxLinkedObject() : unk10(0) {}
    ~GFxLinkedObject() override;

    std::uint64_t unk10;  // 10
};
class GFxTimerEntry : public GFxLinkedObject
{
public:
    GFxTimerEntry(GRefCountNTSImpl* a_target, std::uint32_t a_id);
    ~GFxTimerEntry() override;

    GPtr<GRefCountNTSImpl> target;  // 18
    GFxString              name;    // 20
    std::uint32_t          id;      // 30
};
