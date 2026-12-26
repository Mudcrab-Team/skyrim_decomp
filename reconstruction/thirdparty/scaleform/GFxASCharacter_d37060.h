// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// GFxASCharacter, GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

struct GFxCharacterTarget
{
    std::uint8_t pad00[0x25E0];
    std::uint32_t flags;  // 25E0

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

    std::uint8_t pad08[0xD0];  // 08
    void* resourceHandle;      // D8
    std::uint8_t padE0[0x8];   // E0
    std::uint32_t flags;       // E8
    std::uint8_t padEC[0x24];  // EC
};
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");
static_assert(offsetof(GFxASCharacter, resourceHandle) == 0xD8, "resourceHandle offset");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "flags offset");
