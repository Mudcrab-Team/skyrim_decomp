// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkbAnimationBindingWithTriggers_af9940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d46d0 hkpContinuousSimulation::Unk_0E
// CI hash: 0x10d46d0 ?Unk_0E@hkpContinuousSimulation@@UEAAXPEBUhkpAgentNnEntry@@@Z
// Adapted bodies: none
#include "hkpContinuousSimulation_10d46d0.h"

// Copies one object of Bytes bytes, eight at a time.
template <std::int32_t Bytes>
static inline void CopyWords(void* a_to, const void* a_from)
{
    for (std::int32_t i = 0; i < Bytes / 8; ++i) {
        static_cast<std::uint64_t*>(a_to)[i] = static_cast<const std::uint64_t*>(a_from)[i];
    }
}

// Removes one element; the last one takes its place.
template <class T>
static inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyWords<sizeof(T)>(&a_array._data[a_index], &a_array._data[a_array._size]);
    }
}

// Drops every event of the entry's contact manager.
void hkpContinuousSimulation::Unk_0E(const hkpAgentNnEntry* a_entry)
{
    for (std::int32_t i = toiEvents._size - 1; i >= 0; --i) {
        if (toiEvents._data[i].contactMgr == a_entry->m_contactMgr_8) {
            RemoveAt(toiEvents, i);
        }
    }
}
