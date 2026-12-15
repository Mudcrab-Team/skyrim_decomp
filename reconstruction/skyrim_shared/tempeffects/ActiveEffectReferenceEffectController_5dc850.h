// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// Tag_5bea30: GUESS(low); stand-in tag type carried by the leaves unit
// BSSimpleList: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; list node shape reused from the leaves unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::Function5dc850, ActiveEffectReferenceEffectController::~ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::HandleEvent, ActiveEffectReferenceEffectController::GetElapsedTime, ActiveEffectReferenceEffectController::GetScale, ActiveEffectReferenceEffectController::SwitchAttachedRoot, ActiveEffectReferenceEffectController::GetSourcePosition, ActiveEffectReferenceEffectController::GetUseSourcePosition, ActiveEffectReferenceEffectController::GetNoInitialFlare, ActiveEffectReferenceEffectController::GetEffectPersists, ActiveEffectReferenceEffectController::GetGoryVisuals, ActiveEffectReferenceEffectController::RemoveHitEffect, ActiveEffectReferenceEffectController::GetTargetReference, ActiveEffectReferenceEffectController::GetHitEffectArt, ActiveEffectReferenceEffectController::GetHitEffectShader, ActiveEffectReferenceEffectController::GetManagerHandlesSaveLoad, ActiveEffectReferenceEffectController::EffectShouldFaceTarget, ActiveEffectReferenceEffectController::GetFacingTarget, ActiveEffectReferenceEffectController::SetWindPoint, ActiveEffectReferenceEffectController::GetWindPoint, ActiveEffectReferenceEffectController::GetAllowNo3D, ActiveEffectReferenceEffectController::SaveGame, ActiveEffectReferenceEffectController::LoadGame, ReferenceEffectController::~ReferenceEffectController, ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, ReferenceEffectController::GetTargetReference, ReferenceEffectController::GetHitEffectArt, ReferenceEffectController::GetHitEffectShader, ReferenceEffectController::GetManagerHandlesSaveLoad, ReferenceEffectController::GetAttachRoot, ReferenceEffectController::GetParticleAttachExtent, ReferenceEffectController::GetUseParticleAttachExtent, ReferenceEffectController::GetDoParticles, ReferenceEffectController::GetParticlesUseLocalSpace, ReferenceEffectController::GetUseRootWorldRotate, ReferenceEffectController::GetIsRootActor, ReferenceEffectController::GetClearWhenCellIsUnloaded, ReferenceEffectController::EffectShouldFaceTarget, ReferenceEffectController::GetFacingTarget, ReferenceEffectController::GetShaderUseParentCell, ReferenceEffectController::EffectAttachesToCamera, ReferenceEffectController::EffectRotatesWithCamera, ReferenceEffectController::GetAllowTargetRoot, ReferenceEffectController::IsReadyForAttach, ReferenceEffectController::SetWindPoint, ReferenceEffectController::GetWindPoint, ReferenceEffectController::GetAllowNo3D, ReferenceEffectController::SaveGame, ReferenceEffectController::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, BSFixedString, NiNode, NiPoint3, ReferenceEffect, TESObjectREFR, BGSArtObject, TESEffectShader, BGSSaveGameBuffer, BGSLoadGameBuffer, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString;
class NiNode;
class NiPoint3;
class ReferenceEffect;
class TESObjectREFR;
class BGSArtObject;
class TESEffectShader;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class NiAVObject;
struct Tag_5bea30;

// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; per-unit list node view with the sibling clearing loop
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { RemoveAll(0, 0); }
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (m_pkNext)
        {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = 0;
            if (a_delete)
            {
                a_delete(m_pkNext, a_data);
            }
            else
            {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    T m_item;  // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<Tag_5bea30*>) == 0x10, "BSSimpleList node size");

// Function5dc850Owner: GUESS(low) STANDIN; owner reached through the field at offset 8
class Function5dc850Owner
{
public:
    std::uint8_t unknown00[0x60];  // 00
    BSSimpleList<Tag_5bea30*>* listHead;  // 60
};
static_assert(sizeof(Function5dc850Owner) == 0x68, "Function5dc850Owner size");

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();  // 02
    virtual float GetScale();  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3& GetSourcePosition();  // 05
    virtual bool GetUseSourcePosition();  // 06
    virtual bool GetNoInitialFlare();  // 07
    virtual bool GetEffectPersists();  // 08
    virtual bool GetGoryVisuals();  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect);  // 0A
    virtual TESObjectREFR* GetTargetReference() = 0;  // 0B
    virtual BGSArtObject* GetHitEffectArt() = 0;  // 0C
    virtual TESEffectShader* GetHitEffectShader() = 0;  // 0D
    virtual bool GetManagerHandlesSaveLoad() = 0;  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
    virtual float GetParticleAttachExtent();  // 10
    virtual bool GetUseParticleAttachExtent();  // 11
    virtual bool GetDoParticles();  // 12
    virtual bool GetParticlesUseLocalSpace();  // 13
    virtual bool GetUseRootWorldRotate();  // 14
    virtual bool GetIsRootActor();  // 15
    virtual bool GetClearWhenCellIsUnloaded();  // 16
    virtual bool EffectShouldFaceTarget();  // 17
    virtual TESObjectREFR* GetFacingTarget();  // 18
    virtual bool GetShaderUseParentCell();  // 19
    virtual bool EffectAttachesToCamera();  // 1A
    virtual bool EffectRotatesWithCamera();  // 1B
    virtual bool GetAllowTargetRoot();  // 1C
    virtual bool IsReadyForAttach();  // 1D
    virtual void SetWindPoint(const NiPoint3& a_point);  // 1E
    virtual const NiPoint3& GetWindPoint();  // 1F
    virtual bool GetAllowNo3D();  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 22
};
static_assert(sizeof(ReferenceEffectController) == 0x8, "ReferenceEffectController size");

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController() ;  // 00
    virtual void HandleEvent(const BSFixedString& a_event) ;  // 01
    virtual float GetElapsedTime() ;  // 02
    virtual float GetScale() ;  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot) ;  // 04
    virtual const NiPoint3& GetSourcePosition() ;  // 05
    virtual bool GetUseSourcePosition() ;  // 06
    virtual bool GetNoInitialFlare() ;  // 07
    virtual bool GetEffectPersists() ;  // 08
    virtual bool GetGoryVisuals() ;  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect) ;  // 0A
    virtual TESObjectREFR* GetTargetReference() ;  // 0B
    virtual BGSArtObject* GetHitEffectArt() ;  // 0C
    virtual TESEffectShader* GetHitEffectShader() ;  // 0D
    virtual bool GetManagerHandlesSaveLoad() ;  // 0E
    virtual bool EffectShouldFaceTarget() ;  // 17
    virtual TESObjectREFR* GetFacingTarget() ;  // 18
    virtual void SetWindPoint(const NiPoint3& a_point) ;  // 1E
    virtual const NiPoint3& GetWindPoint() ;  // 1F
    virtual bool GetAllowNo3D() ;  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf) ;  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) ;  // 22
    void Function5dc850(Tag_5bea30* a_item);  // compared: 0x5dc850

    // owner: GUESS(low); field reached through offset 8 in the listing
    Function5dc850Owner* owner;  // 08
    std::uint8_t unknown10[0x10];  // 10
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");
