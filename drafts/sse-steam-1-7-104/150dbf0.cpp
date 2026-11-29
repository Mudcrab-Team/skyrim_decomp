// Near miss: 62.43% | layout-unknown
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// 0x150dbf0 ShadowSceneNode::RemoveLightAssociations
#include "include/150dbf0/ShadowSceneNode_R5D1.h"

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

// RemoveLightAssociations: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::RemoveLightAssociations(NiAVObject* a_object)
{
    if (!a_object) {
        BSAutoLock queueLock(&lightQueueLock);
        for (auto it = queuedRemove.begin(); it != queuedRemove.end(); ++it) {
            BSLight* light = *it;
            if (!light) {
                continue;
            }
            {
                NiPointer<BSLight> reference(light);
                UnlinkLight(reference);
            }
            for (auto pending = lightQueueRemove.begin(); pending != lightQueueRemove.end(); ++pending) {
                if (*pending == light) {
                    lightQueueRemove.erase(pending);
                    break;
                }
            }
        }
        queuedRemove.Clear(false);
    }

    BSSpinLock* objectLock = &objectListLock;
    objectLock->Lock();
    {
        for (std::uint32_t i = 0; i < alwaysRenderObjects.iSize; ++i) {
            NiAVObject* object = alwaysRenderObjects[i];
            if (!object) {
                continue;
            }
            if (a_object && a_object != object) {
                continue;
            }
            if (object->AsGeometry()) {
                ShaderPropertyView* property = static_cast<GeometryView*>(object)->shaderProperty;
                if (property && property->lightData) {
                    property->lightData->RemoveGeometryFromLights(object);
                }
            } else {
                NiNode* node = object->AsNode();
                if (node) {
                    UnlinkChildLights(node);
                }
            }
            for (std::uint32_t j = 0; j < particleNodes.iSize; ++j) {
                if (particleNodes[j] == object) {
                    particleNodes.Remove(j, 1);
                    break;
                }
            }
        }
        if (!a_object) {
            alwaysRenderObjects.Clear(false);
        }
    }
    objectLock->Unlock();
    if (portalGraph && !a_object) {
        portalGraph->FlushAlwaysRenderChildAdds();
    }
}

// AddOrUpdateActiveLight, UnlinkLight: CRASHLOGGER_PDB(59818@2026.10.24)
// Callee bodies the queue pass expands or calls; the unit sees them so the optimiser makes the same inline choices as in the engine.
BSLight* ShadowSceneNode::AddOrUpdateActiveLight(BSLight* a_light)
{
    MemoryContextScope scope(0x1D);
    BSTArray<NiPointer<BSLight>>* lights = &activeLights;
    if (a_light->Unk_03()) {
        lights = &shadowLights;
    }
    for (auto it = lights->begin(); it != lights->end(); ++it) {
        BSLight* entry = *it;
        if (entry) {
            NiLight* node = entry->light;
            if (node == a_light->light) {
                entry->dynamic = a_light->dynamic;
                EnableLight(entry);
                return entry;
            }
        }
    }
    lights->Add(a_light);
    EnableLight(a_light);
    return nullptr;
}

void ShadowSceneNode::UnlinkLight(const NiPointer<BSLight>& a_light)
{
    BSTArray<NiPointer<BSLight>>* lights = &activeLights;
    if (a_light->Unk_03()) {
        lights = &shadowLights;
        for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
            if (shadowCasterLights[i] == static_cast<BSShadowLight*>(a_light.m_pObject)) {
                shadowCasterLights[i] = nullptr;
            }
        }
    }
    if (!a_light->objectNode && a_light->portalGraph == portalGraph && portalGraph) {
        a_light->ReleasePortalGraph();
    }
    BSLensFlareRenderData* flare = a_light->lensFlareData;
    if (flare) {
        for (auto it = flare->sprites.begin(); it != flare->sprites.end(); ++it) {
            BSLensFlareSpriteRenderData* sprite = *it;
            sprite->texture = nullptr;
        }
    }
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < lights->iSize && index == 0xFFFFFFFF; ++i) {
        if ((*lights)[i] == a_light) {
            index = i;
        }
    }
    if (index < lights->iSize) {
        lights->Remove(index, 1);
    }
}
