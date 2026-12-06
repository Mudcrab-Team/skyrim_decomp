// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in GarbageCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Adapted bodies: none
// 0x64d900 GarbageCollector::GarbageCollector
// CI hash: 0x64d900 ??0GarbageCollector@@QEAA@XZ
// 0x64da50 GarbageCollector::~GarbageCollector
// CI hash: 0x64da50 ??1GarbageCollector@@UEAA@XZ
// 0x64e070 GarbageCollector::Add
// CI hash: 0x64e070 ?Add@GarbageCollector@@QEAAXAEBU?$BSTSmartPointer@UBSAnimationGraphManager@@@@@Z
// 0x64e180 GarbageCollector::Add
// CI hash: 0x64e180 ?Add@GarbageCollector@@QEAAXPEAUNiAVObject@@@Z
// 0x64e400 GarbageCollector::Add
// CI hash: 0x64e400 ?Add@GarbageCollector@@QEAAXAEAU?$BSTSmartPointer@UBipedAnim@@@@@Z
// 0x64e550 GarbageCollector::Add
// CI hash: 0x64e550 ?Add@GarbageCollector@@QEAAXAEBU?$BSTSmartPointer@UNavMesh@@@@@Z
// 0x64e660 GarbageCollector::Add
// CI hash: 0x64e660 ?Add@GarbageCollector@@QEAAXAEAU?$NiPointer@UQueuedFile@@@@@Z
// 0x64e780 GarbageCollector::Add
// CI hash: 0x64e780 ?Add@GarbageCollector@@QEAAXAEAU?$NiPointer@UBSCloneReserver@@@@@Z
// 0x64f270 GarbageCollector::CanRunGarbageCollector
// CI hash: 0x64f270 ?CanRunGarbageCollector@GarbageCollector@@QEAAX_N@Z
// 0x64eab0 GarbageCollector::ClearTempEffects
// CI hash: 0x64eab0 ?ClearTempEffects@GarbageCollector@@QEAAXXZ
// 0x6505c0 GarbageCollector::dtor_deleting
// CI hash: 0x6505c0 ??_GGarbageCollector@@UEAAPEAXI@Z
#include "GarbageCollector.h"

// Sets up the singleton, allocates the collection and fills the cleanup slots.
GarbageCollector::GarbageCollector()
{
    AutoMemContext memContext(0x59);
    garbageCollection = new GarbageCollection();
    g_cleanupCallbacks[0] = CleanupSlot0;
    g_cleanupCallbacks[1] = CleanupSlot1;
    g_cleanupCallbacks[2] = CleanupSlot2;
    g_cleanupCallbacks[3] = CleanupSlot3;
    g_cleanupCallbacks[4] = CleanupSlot4;
    g_cleanupCallbacks[5] = CleanupSlot5;
    g_cleanupCallbacks[6] = CleanupSlot6;
    g_cleanupCallbacks[7] = CleanupSlot7;
}

// Deletes the owned collection.
GarbageCollector::~GarbageCollector()
{
    delete garbageCollection;
}

// Queues an animation graph manager while the thread may collect.
void GarbageCollector::Add(const BSTSmartPointer<BSAnimationGraphManager>& a_obj)
{
    AutoMemContext memContext(0x59);
    garbageCollection->lock.Lock(0);
    if (g_canRunGC_tls_0x678) {
        BSTArray<BSTSmartPointer<BSAnimationGraphManager>>& arr = garbageCollection->animations;
        std::uint32_t idx;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<BSTArrayHeapAllocator*>(&arr));
            idx = arr.base.AppendIndex(functor, arr.capacity, sizeof(BSTSmartPointer<BSAnimationGraphManager>));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            BSTSmartPointer<BSAnimationGraphManager>* data = arr.data;
            data[idx] = a_obj;
        }
    }
    garbageCollection->lock.Unlock();
}

// Queues a scene object and takes a reference to it.
void GarbageCollector::Add(NiAVObject* a_obj)
{
    AutoMemContext memContext(0x59);
    garbageCollection->lock.Lock(0);
    if (g_canRunGC_tls_0x678) {
        BSTArray<NiPointer<NiAVObject>>& arr = garbageCollection->actorNodes;
        std::uint32_t idx;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<BSTArrayHeapAllocator*>(&arr));
            idx = arr.base.AppendIndex(functor, arr.capacity, sizeof(NiPointer<NiAVObject>));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            NiPointer<NiAVObject>* data = arr.data;
            data[idx].ptr = a_obj;
            if (a_obj) {
                // atomic reference-count increment for shared object
                _InterlockedIncrement(&a_obj->refCount);
            }
        }
    }
    garbageCollection->lock.Unlock();
}

// Queues a biped animation outside loading, then releases the caller's reference.
void GarbageCollector::Add(BSTSmartPointer<BipedAnim>& a_obj)
{
    AutoMemContext memContext(0x59);
    garbageCollection->lock.Lock(0);
    if (g_canRunGC_tls_0x678 && (!g_saveLoadGame64e400 || !g_saveLoadGame64e400->IsInLoading())) {
        BSTArray<BSTSmartPointer<BipedAnim>>& arr = garbageCollection->bipedAnims;
        std::uint32_t idx;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<BSTArrayHeapAllocator*>(&arr));
            idx = arr.base.AppendIndex(functor, arr.capacity, sizeof(BSTSmartPointer<BipedAnim>));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            BSTSmartPointer<BipedAnim>* data = arr.data;
            data[idx] = a_obj;
        }
    }
    a_obj.Reset();
    garbageCollection->lock.Unlock();
}

// Queues a navmesh and takes a reference to it.
void GarbageCollector::Add(const BSTSmartPointer<NavMesh>& a_obj)
{
    AutoMemContext memContext(0x59);
    garbageCollection->lock.Lock(0);
    if (g_canRunGC_tls_0x678) {
        NavMesh* nav = a_obj.ptr;
        BSTArray<BSTSmartPointer<NavMesh>>& arr = garbageCollection->navMeshes;
        std::uint32_t idx;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<BSTArrayHeapAllocator*>(&arr));
            idx = arr.base.AppendIndex(functor, arr.capacity, sizeof(BSTSmartPointer<NavMesh>));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            BSTSmartPointer<NavMesh>* data = arr.data;
            data[idx].ptr = nav;
            if (nav) {
                // atomic reference-count increment for shared object
                _InterlockedIncrement(&nav->refCount);
            }
        }
    }
    garbageCollection->lock.Unlock();
}

// Queues a queued file. The target stores the pointer twice; the original form is unknown.
void GarbageCollector::Add(NiPointer<QueuedFile>& a_obj)
{
    AutoMemContext memContext(0x59);
    garbageCollection->lock.Lock(0);
    if (g_canRunGC_tls_0x678) {
        BSTArray<NiPointer<QueuedFile>>& arr = garbageCollection->queuedFiles;
        std::uint32_t idx;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<BSTArrayHeapAllocator*>(&arr));
            idx = arr.base.AppendIndex(functor, arr.capacity, sizeof(NiPointer<QueuedFile>));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            NiPointer<QueuedFile>* data = arr.data;
            data[idx].ptr = a_obj.ptr;
            data[idx] = a_obj;
        }
    }
    garbageCollection->lock.Unlock();
}

// Queues a clone reserver. The target stores the pointer twice; the original form is unknown.
void GarbageCollector::Add(NiPointer<BSCloneReserver>& a_obj)
{
    AutoMemContext memContext(0x59);
    garbageCollection->lock.Lock(0);
    if (g_canRunGC_tls_0x678) {
        BSTArray<NiPointer<BSCloneReserver>>& arr = garbageCollection->cloneReservers;
        std::uint32_t idx;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<BSTArrayHeapAllocator*>(&arr));
            idx = arr.base.AppendIndex(functor, arr.capacity, sizeof(NiPointer<BSCloneReserver>));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            NiPointer<BSCloneReserver>* data = arr.data;
            data[idx].ptr = a_obj.ptr;
            data[idx] = a_obj;
        }
    }
    garbageCollection->lock.Unlock();
}

// Sets the thread-local flag that lets this thread queue garbage.
void GarbageCollector::CanRunGarbageCollector(bool a_enable)
{
    g_canRunGC_tls_0x678 = a_enable;
}

// Releases all queued temp effects under the garbage collection lock and clears the array size.
void GarbageCollector::ClearTempEffects()
{
    if (garbageCollection->tempEffects.base.size != 0) {
        garbageCollection->lock.Lock(0);
        BSTArray<NiPointer<BSTempEffect>>& array = garbageCollection->tempEffects;
        NiPointer<BSTempEffect>*           data = array.data;
        if (data) {
            const std::uint32_t count = array.base.size;
            for (std::uint32_t i = 0; i < count; ++i) {
                // SHAPING: explicit element destructor call reproduces the clear loop of 0x64eab0 (inferred source form)
                data[i].~NiPointer();  // the clear destroys each element (inferred source form)
            }
            array.base.size = 0;
        }
        garbageCollection->lock.Unlock();
    }
}
