// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObject::IsOcclusionMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::ReplaceModel_1402208A0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiUpdateData, g_memoryContext_tls_0x768, Virtual3F, Virtual40, Virtual41, Virtual42, Virtual43, Virtual44, Virtual45, Virtual46, Virtual47, LoadGraphics, Update, g_occlusionMarkerA, g_occlusionMarkerB, g_occlusionMarkerC: GUESS(low)
#pragma once

#include <cstdint>
#include "TESForm.h"

class TESWaterForm;

struct NiUpdateData275f10 {
    float time;
    std::uint32_t flags;
};

struct NiAVObject275f10 {
    void Update(NiUpdateData275f10& a_data);
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// TESObject::DecRef, TESObject::GetRefCount, TESObject::GetWaterType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); compared at RVA 0x146640, 0x146810, 0x146840
class TESObject : public TESForm
{
public:
    ~TESObject() override;  // 00
    virtual bool IsOcclusionMarker();  // compared: 0x275ee0
    virtual std::uint32_t DecRef();  // compared: 0x146640
    virtual std::uint32_t GetRefCount() const;  // compared: 0x146810
    virtual TESWaterForm* GetWaterType() const;  // compared: 0x146840
    virtual void Virtual3F();
    virtual void Virtual40();
    virtual void Virtual41();
    virtual void Virtual42();
    virtual void Virtual43();
    virtual void Virtual44();
    virtual void Virtual45();
    virtual void Virtual46();
    virtual void Virtual47();
    virtual NiAVObject275f10* LoadGraphics(TESObjectREFR* a_ref);  // 47 (0x238)

    bool ReplaceModel_1402208A0();
};

extern TESObject* g_occlusionMarkerA;
extern TESObject* g_occlusionMarkerB;
extern TESObject* g_occlusionMarkerC;
