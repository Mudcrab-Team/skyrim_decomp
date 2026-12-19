// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectARMA, TESObjectARMA::~TESObjectARMA, TESObjectARMA::InitializeData, TESObjectARMA::ClearData, TESObjectARMA::Load, TESObjectARMA::InitItemImpl, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESWaterForm, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectARMA::GetTextureCount: CRASHLOGGER_PDB(59818@2026.10.24)
// TextureEntry27d200, TextureEntry27d200::GetCount: GUESS(low)
// unk20, entries140, unk150: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class TESWaterForm;
class NiAVObject;

class TextureEntry27d200 {
public:
    std::uint32_t GetCount() const;
};

class TESObject : public TESForm {
public:
    virtual ~TESObject();
    virtual bool          IsObject() const;
    virtual std::uint32_t GetRefCount() const;
    virtual void          Unk_3B(void);
    virtual bool          IsBoundAnimObject();
    virtual TESWaterForm* GetWaterType() const;
    virtual bool          IsAutoCalc() const;
    virtual void          SetAutoCalc(bool a_autoCalc);
    virtual NiAVObject*   Clone3D(TESObjectREFR* a_ref, bool a_arg3);
    virtual void          UnClone3D(TESObjectREFR* a_ref);
    virtual bool          IsMarker();
    virtual bool          IsOcclusionMarker();
    virtual bool          ReplaceModel();
    virtual std::uint32_t IncRef();
    virtual std::uint32_t DecRef();
    virtual NiAVObject*   LoadGraphics(TESObjectREFR* a_ref);
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESObjectARMA : public TESObject {
public:
    virtual ~TESObjectARMA();
    virtual void InitializeData();
    virtual void ClearData();
    virtual bool Load(TESFile* a_mod);
    virtual void InitItemImpl();
    // Returns the texture count for the given entry index, or 0 if null.
    std::uint32_t GetTextureCount(std::int32_t index) const;  // compared: 0x27d200

    std::uint8_t               unk20[0x120];
    const TextureEntry27d200*  entries140[2];
    std::uint8_t               unk150[0x28];
};
static_assert(offsetof(TESObjectARMA, entries140) == 0x140, "entries140 sits at 0x140");
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");
