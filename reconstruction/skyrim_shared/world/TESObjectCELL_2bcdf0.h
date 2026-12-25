// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the inlined lock release is the BSSpinLock::Unlock body cited in bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL_2bcdf0, TESObjectCELL_2bcdf0::QueueReference_2bcdf0, CellFile_2bcdf0, CellFile_2bcdf0::IsMaster_1ce3e0, SharedForm_2bcdf0, SharedFormPtr_2bcdf0, CellRefQueue_2bcdf0, CellRefQueue_2bcdf0::Add_2d3f60, CellRefQueue_2bcdf0::Add_4c1e80: GUESS(low) STANDIN; CrashLogger calls 0x1ce3e0 TESFile::IsESM
// SharedForm_2bcdf0::GetFile_1e5ae0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::GetFile there
// flags, refQueue, refLock, refCount, form, unk00, unk41, unk88: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"

struct CellFile_2bcdf0
{
    bool IsMaster_1ce3e0();
};

// A shared form whose reference count sits after the form data.
struct SharedForm_2bcdf0
{
    CellFile_2bcdf0* GetFile_1e5ae0(std::int32_t index);

    std::uint8_t unk00[0x30];
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 30
};

// Holds one reference to a shared form.
struct SharedFormPtr_2bcdf0
{
    SharedFormPtr_2bcdf0(const SharedFormPtr_2bcdf0& other) : form(other.form)
    {
        if (form) {
            _InterlockedIncrement(&form->refCount);  // counts are shared across engine threads
        }
    }
    ~SharedFormPtr_2bcdf0();

    SharedForm_2bcdf0* form;
};

struct CellRefQueue_2bcdf0
{
    void Add_2d3f60(SharedFormPtr_2bcdf0 ref, bool flag);
    void Add_4c1e80(SharedFormPtr_2bcdf0 ref);
};

struct TESObjectCELL_2bcdf0
{
    bool QueueReference_2bcdf0(const SharedFormPtr_2bcdf0& owner, const SharedFormPtr_2bcdf0& ref);

    std::uint8_t unk00[0x40];
    std::uint8_t flags;  // 40
    std::uint8_t unk41[0x3F];
    CellRefQueue_2bcdf0* refQueue;  // 80
    std::uint8_t unk88[0x98];
    BSSpinLock refLock;  // 120
};
