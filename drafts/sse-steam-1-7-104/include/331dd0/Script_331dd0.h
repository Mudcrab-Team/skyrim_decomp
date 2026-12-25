// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations from the labelled sources and observed use.
// Adapted bodies: NiPointer::get, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:150, MIT. The same NiPointer::get body also appears in powerof3/CommonLibSSE@654e55f include/RE/N/NiSmartPointer.h:150 (GPL-3.0). No code was adapted from the fork.
// Script: STANDIN SYMBOLS(tesv-2013-map)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_31dfb70: GUESS(low); existing tree spellings.
// Script_tls_0x600, g_fmt1837148: GUESS(low)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter, missing from the shared TESForm.h.
// TESObjectREFR::AsActor: GUESS(low); existing tree helper.
// ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function725300: GUESS(low); uses the tree entry spelling on the receiver type used here.
// RefHandle, LookupReferenceByHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, BSHandleRefObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::get, NiPointer::~NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// remaining, T: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk30: GUESS(low)
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unkA0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../../../../reconstruction/skyrim_shared/forms/TESForm.h"
#include "../../../../reconstruction/skyrim/interface/ConsoleLog_90f1b0.h"

namespace ConditionFormType
{
    constexpr auto ActorCharacter = static_cast<FormType>(0x3E);
}

using RefHandle = std::uint32_t;

struct ActorProcess
{
    RefHandle* Function725300(RefHandle*);
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long _refCount;  // 08
};

class BSHandleRefObject : public NiRefObject
{
public:
    // The upper bits identify the handle and are not part of the reference count.
    static constexpr long kRefCountMask = 0x3FF;

    void DecRefCount()
    {
        // Release the shared reference atomically.
        const long remaining = _InterlockedExchangeAdd(&_refCount, -1) - 1;
        if ((remaining & kRefCountMask) == 0)
        {
            DeleteThis();
        }
    }
};

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    Actor* AsActor();

    std::uint8_t unk30[112];  // 30
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[88];        // A0
    ActorProcess* currentProcess; // F8
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

template <class T>
class NiPointer
{
public:
    constexpr T* get() const noexcept
    {
        return _ptr;
    }

    ~NiPointer()
    {
        if (!_ptr)
        {
            return;
        }
        _ptr->DecRefCount();
    }

private:
    T* _ptr = nullptr;
};

class Script
{
public:
    static bool IsCurrentFurnitureRefConditionFunction(TESObjectREFR*, void*, void*, double&);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837148[];

bool LookupReferenceByHandle(const RefHandle&, NiPointer<TESObjectREFR>&);
