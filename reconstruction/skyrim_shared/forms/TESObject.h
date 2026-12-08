// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// slots are community hypotheses; the listing of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObject::~TESObject, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::GetRefCount, TESObject::GetWaterType, TESObject::IsOcclusionMarker, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::ReplaceModel_1402208A0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject275f10, NiUpdateData275f10, ScopedMemoryContext275f10, g_memoryContext_tls_0x768, Update: GUESS(low) STANDIN
// g_occlusionMarkerA, g_occlusionMarkerB, g_occlusionMarkerC: GUESS(low)
#pragma once

#include <cstdint>
#include "TESForm.h"

class TESObjectREFR;
class TESWaterForm;

// Stand-in for NiAVObject: its real vtable is not modelled, only the update call the body makes.
struct NiUpdateData275f10 {
    float time;
    std::uint32_t flags;
};

struct NiAVObject275f10 {
    void Update(NiUpdateData275f10& a_data);
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Slots 0x3B to 0x47 follow the community vtable; TESObject::GetRefCount overrides TESForm's slot 0x2D.
class TESObject : public TESForm
{
public:
    ~TESObject() override;  // 00
    virtual void Unk_3B();  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D, compared: 0x146840
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject275f10* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual bool IsOcclusionMarker();  // 43, compared: 0x275ee0
    virtual bool ReplaceModel();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46, compared: 0x146640
    virtual NiAVObject275f10* LoadGraphics(TESObjectREFR* a_ref);  // 47 (0x238)
    std::uint32_t GetRefCount() const override;  // 2D, compared: 0x146810

    bool ReplaceModel_1402208A0();
};

extern TESObject* g_occlusionMarkerA;
extern TESObject* g_occlusionMarkerB;
extern TESObject* g_occlusionMarkerC;
