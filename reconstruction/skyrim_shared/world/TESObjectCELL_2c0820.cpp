// Source exposure: mixed (community declarations; the pinned image listing; shared BSPointerHandleLookup header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c0820 TESObjectCELL::Function2c0820
// Adapted bodies: none
#include "TESObjectCELL_2c0820.h"

// guess: locks the cell reference list, walks the loaded handle list, and calls Function2f57f0 on each resolved reference.
void TESObjectCELL::Function2c0820()
{
    BSSpinLockGuard guard(cellRefLock);
    HandleNode* node = GetLoadedHandleList();
    while (node != nullptr)
    {
        NiPointer<TESObjectREFR> ref;
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1u << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = node->handle.handle;
        if (handle != 0)
        {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            ref = static_cast<TESObjectREFR*>(entry.ptr);
            if ((entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age &&
                (static_cast<std::uint32_t>(ref->refCount) >> kIndexShift) == index)
            {
                ref->Function2f57f0();
            }
            else
            {
                ref.reset();
            }
        }
        node = node->next;
    }
}
