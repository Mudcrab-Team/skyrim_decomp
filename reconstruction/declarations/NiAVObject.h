// Source exposure: community-headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::~NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateControllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::PerformOp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::AttachProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetMaterialNeedsUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetDefaultMaterialNeedsUpdateFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetObjectByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetSelectiveUpdateFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateDownwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateSelectedDownwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateRigidDownwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateWorldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateWorldData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateTransformAndBounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::PreAttachUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::PostAttachUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, NiAlphaProperty, NiCloningProcess, NiCullingProcess, NiNode, NiObject, NiRTTI, NiStream, NiUpdateData, PerformOpFunc: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "declarations/NiObjectNET.h"

class BSFixedString;
class NiAlphaProperty;
class NiCloningProcess;
class NiCullingProcess;
class NiNode;
class NiObject;
class NiRTTI;
class NiStream;
class NiUpdateData;
class PerformOpFunc;

class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    // Unknown members: storage only; do not infer ownership from size.
    // unknown30: GUESS(low)
    std::uint8_t unknown30[0xE0];
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject community size");
