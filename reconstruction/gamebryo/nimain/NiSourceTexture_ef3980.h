// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// NiSourceTexture, NiTexture, NiTexture::FormatPrefs, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture::unk40, NiSourceTexture::flags, BSFixedString::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionef3980, BSResourceEntry, RendererManager, Unk_00, RegisterTexture, g_rendererMgr: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

struct BSResourceEntry
{
    virtual void Destroy(std::uint32_t a_delete);

    std::uint8_t  unk08[0x8];
    volatile long refCount;  // 10
};
static_assert(offsetof(BSResourceEntry, refCount) == 0x10, "refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSFixedString
{
public:
    BSFixedString() noexcept = default;
    explicit BSFixedString(const char* a_str);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);

    const char* data;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiTexture
{
public:
    struct FormatPrefs
    {
        std::uint32_t unk00;
        std::uint32_t unk04;
        std::uint32_t unk08;
    };

    NiTexture();

    void*        vftable;   // 00
    std::uint8_t unk08[8];  // 08
};

class NiSourceTexture : public NiTexture
{
public:
    NiSourceTexture();
    ~NiSourceTexture();

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }


    static NiSourceTexture* Functionef3980(BSResourceEntry** a_stream, const char* a_name, const FormatPrefs& a_prefs, bool a_arg4, bool a_arg5);

    FormatPrefs      formatPrefs;  // 10
    BSFixedString    name;         // 20
    std::uint8_t     unk28[0x18];
    BSResourceEntry* stream;       // 40
    void*            rendererTex;  // 48
    std::uint8_t     flags;        // 50
    std::uint8_t     unk51[0x7];
};
static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture size");
static_assert(offsetof(NiSourceTexture, formatPrefs) == 0x10, "formatPrefs offset");
static_assert(offsetof(NiSourceTexture, name) == 0x20, "name offset");
static_assert(offsetof(NiSourceTexture, stream) == 0x40, "stream offset");
static_assert(offsetof(NiSourceTexture, flags) == 0x50, "flags offset");

class RendererManager
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void RegisterTexture(NiSourceTexture* a_texture);  // 1A
};

extern RendererManager* g_rendererMgr;
