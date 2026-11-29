// Near miss: 74.17% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// 0x1511980 ShadowSceneNode::ResetScene
#include "include/1511980/ShadowSceneNode_R5D1.h"

// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// The lock release is inlined into every guard, as the engine does.
void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (owningThread == myThreadID) {
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// The lock acquire is inlined into the guarded sections, as the engine does.
void BSSpinLock::Lock()
{
    std::uint32_t myThreadID = GetCurrentThreadId();
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    if (owningThread == myThreadID) {
        // atomic count: the owner re-enters without contention
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
    } else {
        // atomic acquire: only one thread may move the count from free to taken
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            _mm_pause();  // spin hint before backing off
            // atomic acquire: retry once after the spin hint
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            std::uint32_t spinCount = 0;
            while (!acquired) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic acquire: retry after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            }
            _mm_lfence();  // ordering: later loads wait for the acquire
        }
        owningThread = myThreadID;
        _mm_sfence();  // ordering: publish the owner before the guarded stores
    }
}

// ResetScene: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::ResetScene(BSPortalGraph* a_graph)
{
    if (a_graph != portalGraph) {
        {
            BSAutoLock queueLock(&lightQueueLock);
            BSAutoLock objectLock(&objectListLock);
            allowLightRemoveQueues = false;
            queuedAdd.Clear(false);
            queuedRemove.Clear(false);
            lightQueueRemove.Clear(false);
            particleNodes.Clear(false);
            attachedNodes.Clear(false);
            alwaysRenderObjects.Clear(false);
            if (portalGraph) {
                for (auto it = portalGraph->rooms.begin(); it != portalGraph->rooms.end();) {
                    BSMultiBoundRoom* room = *it;
                    ++it;
                    if (!room) {
                        continue;
                    }
                    for (std::uint32_t i = 0; i < room->lights.iSize; ++i) {
                        room->lights[i]->rooms.EraseItem(room);
                    }
                    room->lights.Clear(true);
                    NiTListItem<BSPortal*>* pos = room->portals.head;
                    while (pos) {
                        BSPortal* portal = room->portals.GetNext(pos);
                        if (!portal) {
                            continue;
                        }
                        std::int32_t count = portal->portalSharedNode->lights.iSize;
                        for (std::int32_t i = 0; i < count; ++i) {
                            portal->portalSharedNode->lights[i]->portals.EraseItem(portal);
                        }
                        portal->portalSharedNode->lights.Clear(true);
                    }
                }
                portalGraph->occlusionShapes.RemoveAll();
            }
            allowLightRemoveQueues = true;
        }
        ClearLightArrays();
        ProcessQueuedLights(nullptr);
        RemoveLightAssociations(nullptr);
    }
    portalGraph = a_graph;
}
