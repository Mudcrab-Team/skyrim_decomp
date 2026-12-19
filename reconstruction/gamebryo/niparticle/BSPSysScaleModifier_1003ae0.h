// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, NiAVObject: EXE_RTTI
// BSFixedString, NiRefObject, NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, object: GUESS(low); storage names invented for the measured member offsets
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();
    const char* value;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    // volatile: the target updates the reference count atomically.
    volatile long refCount;  // 08
};

class NiAVObject : public NiRefObject
{
};

class NiPSysModifier
{
public:
    NiPSysModifier(BSFixedString& a_name, std::uint32_t a_order);
    virtual ~NiPSysModifier();
    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiPSysModifier) == 0x30, "modifier size");

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    // The target never reads the second argument.
    BSPSysScaleModifier(void* a_unused, NiAVObject* a_object);

    NiAVObject* object;  // 30
};
static_assert(offsetof(BSPSysScaleModifier, object) == 0x30, "object offset");
