// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond94550, GFxEditTextCharacter::OwningRoot, TextDocument, TextHost, TextOwner, kRootTextDirty, refCount, document, host, owner, rootFlags, unk*: GUESS(low)
// TextDocument::Functione52130: GUESS(low); unknown no-arg method called at RVA 0xe52130
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountNTSImpl
{
public:
    void AddRef() { ++refCount; }
    void Release();

    std::uint8_t unk00[0x8];
    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT, labelled above) declares this count volatile in GRefCountImplCore, the base of GRefCountNTSImpl
    volatile std::int32_t refCount;
};

class TextDocument : public GRefCountNTSImpl
{
public:
    void Functione52130();
};

struct TextHost
{
    std::uint8_t unk00[0x28];
    // 28
    TextDocument* document;
};

struct TextOwner
{
    std::uint8_t unk00[0x180];
    // 180
    TextHost* host;
};

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x25E0];
    // 25E0
    std::uint32_t rootFlags;
};

class GFxEditTextCharacter
{
public:
    // The root flag that asks for the text to be laid out again.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual void Slot00();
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
    // slot 0x15
    virtual GFxMovieRoot* OwningRoot();

    void Functiond94550();

    std::uint8_t unk08[0x110];
    // 118
    TextOwner* owner;
};
