// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, revising the repository draft for this RVA; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: see the shared header it comes from
// TESObjectREFR::Function1d60f0, TESObjectREFR::unk00, BSHandleRefObject::unk00, HandleTable1d60f0, HandleTable1d60f0::Function1d6fb0, RefHandle1d60f0, RefHandle1d60f0::native, HandleTable1d60f0::Function1d70d0, GetHandleTable1d6d50, CreateRefHandle17e640, MakeRefHandle, HandleTable1d60f0::SendHandle, created, g_emptyHandle219e55c, kHandleCountMask, kMemContext59, BSHandleRefObject::refCount, TESObjectREFR::handleRefObject, refr, repeatCount, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AutoMemContext.h"

class BSHandleRefObject
{
public:
    // 00
    void* unk00;
    // 08
    std::uint32_t refCount;
};

class HandleTable1d60f0
{
public:
    void Function1d6fb0(const std::uint32_t& handle);
    void Function1d70d0(const std::uint32_t& handle, std::int32_t repeatCount);

    // Hands a handle over; a zero repeatCount takes the first entry point.
    void SendHandle(std::uint32_t handle, std::int32_t repeatCount)
    {
        if (repeatCount == 0) {
            Function1d6fb0(handle);
        } else {
            Function1d70d0(handle, repeatCount);
        }
    }
};

class TESObjectREFR;

HandleTable1d60f0* GetHandleTable1d6d50();
void               CreateRefHandle17e640(std::uint32_t* out, TESObjectREFR* refr);

// The handle CreateRefHandle17e640 makes for refr, by value.
inline std::uint32_t MakeRefHandle(TESObjectREFR* refr)
{
    std::uint32_t created;
    CreateRefHandle17e640(&created, refr);
    return created;
}

extern std::uint32_t g_emptyHandle219e55c;

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kHandleCountMask = 0x3FF;
    static constexpr std::uint32_t kMemContext59 = 0x59;

    // Hands the handle of refr to the handle table; a zero repeatCount takes the first entry point, any other repeatCount the second.
    static void Function1d60f0(TESObjectREFR* refr, std::int32_t repeatCount);

    // 00
    std::uint8_t unk00[0x20];
    // 20
    BSHandleRefObject handleRefObject;
};
static_assert(0x28 == offsetof(TESObjectREFR, handleRefObject) + offsetof(BSHandleRefObject, refCount), "repeatCount offset");
