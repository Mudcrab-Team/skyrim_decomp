// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm: EXE_RTTI
// TESObjectREFR::SetRotationY: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, OBJ_REFR, data, angle, location, objectReference, NiPoint3, x, y, z, loadedData, LOADED_REF_DATA, flags, currentWaterType, relevantWaterHeight, cachedRadius, underwaterCount, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e7310, kMoveChangeFlag, kRotationChangedShift, GetRotationChanged, SetRotationChanged, a_angle, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;
class TESBoundObject;
class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();                                                  // 00
    virtual void InitializeDataComponent();                              // 01
    virtual void ClearDataComponent();                                   // 02
    virtual void CopyComponent(TESForm* a_rhs);                          // 03
    virtual void InitializeData();                                       // 04
    virtual void ClearData();                                            // 05
    virtual bool Load(TESFile* a_mod);                                   // 06
    virtual bool LoadPartial(TESFile* a_mod);                            // 07
    virtual bool LoadEdit(TESFile* a_mod);                               // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                 // 0A

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form size");

struct LOADED_REF_DATA
{
    static constexpr std::uint16_t kRotationChangedShift = 4;

    bool GetRotationChanged() const { return (flags >> kRotationChangedShift) & 1; }
    void SetRotationChanged() { flags |= 1 << kRotationChangedShift; }

    std::uint64_t unk00[3];               // 00
    void* currentWaterType;               // 18
    float relevantWaterHeight;            // 20
    float cachedRadius;                   // 24
    std::uint16_t flags;                  // 28
    std::int16_t underwaterCount;         // 2A
};
static_assert(offsetof(LOADED_REF_DATA, underwaterCount) == 0x2A, "loaded data flags");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3 angle;                   // 08
    NiPoint3 location;                // 14
};

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kMoveChangeFlag = 2;

    void Function2e7310();
    void SetRotationY(float a_angle);

    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
    // 68
    LOADED_REF_DATA* loadedData;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
