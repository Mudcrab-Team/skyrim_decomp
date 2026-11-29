// Near miss: 94.82% | layout-unknown
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// 0x150d410 ShadowSceneNode::ProcessQueuedLights
#include "include/150d410/ShadowSceneNode_R5D1.h"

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

// ProcessQueuedLights: CRASHLOGGER_PDB(59818@2026.10.24)
// The per-object light attach walk the queued objects share; the second argument tells attached nodes from particle nodes.
static inline void AttachListObject(ShadowSceneNode* a_scene, NiAVObject* a_object, bool a_attached)
{
    AVObjectView* view = reinterpret_cast<AVObjectView*>(a_object);
    // negated >= : a NaN radius takes the room cull
    if (a_object->AsNode() && !(view->boundRadius >= 150.0f)) {
        CullRoomLights(a_object, a_scene, a_attached, true);
        return;
    }
    NiNode* parentA = nullptr;
    NiNode* parentB = nullptr;
    NiNode* parent = view->parent;
    if (parent) {
        if (parent->GetRTTI() == &g_parentRttiA) {
            parentA = parent;
        } else if (parent->GetRTTI() == &g_parentRttiB) {
            parentB = parent;
        }
    }
    if (a_object->AsGeometry()) {
        AttachNearbyLights(a_object, a_scene, a_attached, parentA, parentB);
    } else {
        AttachNearbyNodeLights(a_object, a_scene, a_attached, parentA, parentB);
    }
}

void ShadowSceneNode::ProcessQueuedLights(BSGeometryListCullingProcess* a_process)
{
    BSAutoLock queueLock(&lightQueueLock);
    for (auto it = queuedAdd.begin(); it != queuedAdd.end(); ++it) {
        BSLight* light = *it;
        if (!light) {
            continue;
        }
        AddOrUpdateActiveLight(light);
    }
    for (auto it = lightQueueRemove.begin(); it != lightQueueRemove.end(); ++it) {
        BSLight* light = *it;
        if (light) {
            EnableLight(light);
        }
    }
    for (auto it = queuedRemove.begin(); it != queuedRemove.end(); ++it) {
        BSLight* light = *it;
        if (!light) {
            continue;
        }
        NiPointer<BSLight> reference(light);
        UnlinkLight(reference);
    }

    BSAutoLock objectLock(&objectListLock);
    for (std::uint32_t i = 0; i < attachedNodes.iSize; ++i) {
        NiAVObject* object = attachedNodes[i];
        if (object) {
            AttachListObject(this, object, true);
        }
    }
    for (std::uint32_t i = 0; i < particleNodes.iSize; ++i) {
        NiAVObject* object = particleNodes[i];
        if (object) {
            AttachListObject(this, object, false);
        }
    }
    for (std::uint32_t i = 0; i < alwaysRenderObjects.iSize; ++i) {
        NiAVObject* object = alwaysRenderObjects[i];
        if (!object) {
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
    }
    queuedAdd.Clear(false);
    queuedRemove.Clear(false);
    lightQueueRemove.Clear(false);
    particleNodes.Clear(false);
    attachedNodes.Clear(false);
    alwaysRenderObjects.Clear(false);
    allowLightRemoveQueues = true;

    if (!disableLightUpdate) {
        using LightIterator = BSTArrayIterator<NiPointer<BSLight>>;
        LightIterator it(nullptr);
        if (activeLights.iSize) {
            it = LightIterator(static_cast<NiPointer<BSLight>*>(activeLights.pBuffer));
        }
        for (;;) {
            LightIterator last = activeLights.end();
            if (!(it != last)) {
                break;
            }
            BSLight* light = *it;
            if (!light) {
                continue;
            }
            NiLight* niLight = light->light;
            if (!niLight || niLight->GetRefCount() == 1) {
                if (light->portalGraph == portalGraph) {
                    light->ReleasePortalGraph();
                }
                std::uint32_t index = static_cast<std::uint32_t>(it.pCurrent - static_cast<NiPointer<BSLight>*>(activeLights.pBuffer));
                activeLights.RemoveItems(index, 1);
                if (!activeLights.iSize) {
                    it = LightIterator(nullptr);
                } else {
                    it = LightIterator(static_cast<NiPointer<BSLight>*>(activeLights.pBuffer) + index);
                }
                continue;
            }
            if (light->dynamic && light->unk44) {
                if (niLight->flags & 1) {
                    light->ClearGeometryList();
                } else if (light->frustumCull != 0xFF) {
                    light->position = NiPoint3(niLight->boundCenter.x, niLight->boundCenter.y, niLight->boundCenter.z);
                    EnableLight(light);
                }
            }
            if (a_process) {
                light->UpdateLODFadeAndCull(a_process);
            }
            ++it;
        }
    }
}
