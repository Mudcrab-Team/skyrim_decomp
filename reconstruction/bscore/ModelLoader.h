// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation code; sibling symbol map; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelLoader: SYMBOLS(tesv-2013-map)
// ModelLoaderQueue, ModelLoaderMap08, Function1966e0, Function196cc0, Function1998c0, Function19dfa0, g_tls_0x5d0, unk00, unk38, lock98, map08, queue10: GUESS(low) STANDIN
// PriorityUpdater: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_7_f4.cpp:206 (PriorityUpdater; names only)
// PriorityUpdater::cell, a_handle, a_task, a_updater: GUESS(low)
// HashMapTable, BSContainer, ForEachResult: from BSTHashMap_3d5c70.h, labelled there
// BSPointerHandle, NiPointer, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24); declared only
#pragma once

#include "BSReadWriteLock.h"
#include "BSTHashMap_3d5c70.h"
#include <cstddef>
#include <cstdint>

class QueuedReference;
class TESObjectCELL;
class TESObjectREFR;

// Defined by the header of the handle lookup that a unit includes.
template <class T>
class BSPointerHandle;
template <class T>
class NiPointer;

// Non-zero on the threads that take the removal path below.
extern __declspec(thread) bool g_tls_0x5d0;

struct ModelLoaderMap08
{
    void Function19dfa0(void* a_arg);
    std::uint64_t unk00;
};

// Shown to every reference that waits for its model.
struct PriorityUpdater
{
    // The references of this cell can come before all others.
    PriorityUpdater(const TESObjectCELL* a_cell) : cell(a_cell) {}

    BSContainer::ForEachResult operator()(BSPointerHandle<TESObjectREFR> a_handle, const NiPointer<QueuedReference>& a_task) const;

    const TESObjectCELL* cell;  // 00
};
static_assert(sizeof(PriorityUpdater) == 0x8, "PriorityUpdater size");

// The references that wait for their models, by handle. This is the table inside the map that starts at map08.
struct ModelLoaderQueue : public HashMapTable<BSPointerHandle<TESObjectREFR>, NiPointer<QueuedReference>>
{
    BSContainer::ForEachResult Function1998c0(const PriorityUpdater& a_updater);  // compared: 0x1998c0
};
static_assert(sizeof(ModelLoaderQueue) == 0x28, "ModelLoaderQueue size");

class ModelLoader
{
public:
    void Function1966e0(TESObjectCELL* a_cell);
    void Function196cc0(void* a_arg);

    std::uint8_t     unk00[0x08];  // 00
    ModelLoaderMap08 map08;        // 08
    ModelLoaderQueue queue10;      // 10
    std::uint8_t     unk38[0x60];  // 38
    BSReadWriteLock  lock98;       // 98
};
static_assert(offsetof(ModelLoader, map08) == 0x08, "ModelLoader::map08 offset");
static_assert(offsetof(ModelLoader, queue10) == 0x10, "ModelLoader::queue10 offset");
static_assert(offsetof(ModelLoader, lock98) == 0x98, "ModelLoader::lock98 offset");
