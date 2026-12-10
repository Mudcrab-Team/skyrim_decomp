// Source exposure: mixed (the pinned image listing and local layout guesses).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoundUpdateModifier, NiPSysBoundUpdateModifier::Functionfa8520: GUESS(low)
// Functionfa11c0: GUESS(low); declared only, takes the modifier and the new target
// NiRefObject, NiObject, BSFixedString, ORDER, NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier::NiPSysModifier(const BSFixedString&, ORDER): OBSERVED
// NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier: GUESS(low); 0xfa7fe0, second arg is m_sUpdateSkip, first arg unused in the body
// m_sUpdateSkip: SYMBOLS(fo4-pdb) OBSERVED
// unk32, unk34, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BoundTargetLayout
{
    std::uint8_t unknown[0x191];
    std::uint8_t flag;
};

class NiParticleSystem;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t _refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    BSFixedString& operator=(const BSFixedString& a_other);

    const char* _data;
};

enum class ORDER : std::uint32_t
{
    kBoundUpdate = 7000
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);

    BSFixedString     name;    // 10
    ORDER             order;   // 18
    std::uint32_t     unk1C;
    NiParticleSystem* target;  // 20
    bool              active;  // 28
};
static_assert(offsetof(NiPSysModifier, target) == 0x20, "target offset");
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    NiPSysBoundUpdateModifier(std::uint64_t a_unused, std::uint16_t a_updateSkip); // compared: 0xfa7fe0
    void Functionfa8520(std::uint8_t* a_target);  // compared: 0xfa8520

    std::int16_t  m_sUpdateSkip; // 30
    std::uint16_t unk32;         // 32
    std::uint32_t unk34;         // 34
    std::uint64_t unk38;         // 38
};
static_assert(offsetof(NiPSysBoundUpdateModifier, m_sUpdateSkip) == 0x30, "m_sUpdateSkip offset");
static_assert(offsetof(NiPSysBoundUpdateModifier, unk38) == 0x38, "unk38 offset");
