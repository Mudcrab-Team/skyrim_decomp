// Source exposure: mixed (community declarations; sibling sources through the included headers; the pinned image listing).
// Code origin: the bodies follow the merged units named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HandleResolver17ebe0::GetSmartPointer from the merged skyrim_shared/refs/BSPointerHandle_17ebe0.cpp, whose header declares the handle and the pointer again and so cannot be included next to the other handle headers; GetAt from BSTHashMap::Find of the merged bscore/BSTHashMap_3d5c70.h, with a flag for the end of the walk
// GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of the table there
// HandleResolver17ebe0, ResolvedHandlePointer, kIndexMask, kAgeMask, kInUseBit, kIndexShift, a_handle, a_out, a_table, a_key, a_value: GUESS(low)
// BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "bscore/BSTHashMap_3d5c70.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

// Turns handles into pointers and empties a handle whose object is gone.
template <class T>
class HandleResolver17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from every function of these units
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (a_out->_refCount >> kIndexShift) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// Holds the object that a handle names.
template <class Manager>
class ResolvedHandlePointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit ResolvedHandlePointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

// Copies out the value stored under a key; false when there is none.
template <class K, class V>
inline bool GetAt(const HashMapTable<K, V>& a_table, const K a_key, V& a_value)
{
    bool                found = false;
    const std::uint32_t hash = HashMapTable<K, V>::HashOf(a_key);
    if (a_table.kStorage.pTable) {
        const ScatterTableEntry<K, V>* entry = &a_table.kStorage.pTable[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (KeysEqual(entry->GetKey(), a_key)) {
                    a_value = entry->Value;
                    found = true;
                } else {
                    entry = entry->pNext;
                }
            } while (!found && entry != a_table.pSentinel);
        }
    }
    return found;
}
