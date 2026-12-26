// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// GFxASCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacterTarget, HasFlag21, GFxResourceManager, ReleaseHandle, g_gfxResourceManager, GetTarget, OnFlagClear, Functiond37060, resourceHandle, flags, unknown00, unknown08, unknownE0, unknownEC, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct GFxCharacterTarget
{
    std::uint8_t unknown00[0x25E0];
    std::uint32_t flags;  // 25E0

    // True when bit 21 of the target flags is set.
    bool HasFlag21() const
    {
        return ((flags >> 21) & 1u) != 0;
    }
};
static_assert(offsetof(GFxCharacterTarget, flags) == 0x25E0, "GFxCharacterTarget flags offset");

struct GFxResourceManager
{
    virtual ~GFxResourceManager() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void ReleaseHandle(void* a_handle) = 0;  // 0x60 (slot 12)
};

extern GFxResourceManager* g_gfxResourceManager;

class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual GFxCharacterTarget* GetTarget();  // 0xA8 (slot 21)

    void Functiond37060(bool a_flag);  // compared: 0xd37060
    void OnFlagClear();

    std::uint8_t unknown08[0xD0];  // 08
    void* resourceHandle;          // D8
    std::uint8_t unknownE0[0x8];   // E0
    std::uint32_t flags;           // E8
    std::uint8_t unknownEC[0x24];  // EC
};
static_assert(offsetof(GFxASCharacter, resourceHandle) == 0xD8, "resourceHandle offset");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "flags offset");
