// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the inlined body follows the merged unit skyrim_shared/forms/TESObjectARMA_27c110; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESObjectARMA, TESObject, TESForm, TESRaceForm, BGSBipedObjectForm: EXE_RTTI
// TESForm::formType, TESObjectARMA::data, TESObjectARMA::bipedModels, TESObjectARMA::bipedModel1stPersons, TESObjectARMA::skinTextures, TESObjectARMA::skinTextureSwapLists, TESObjectARMA::additionalRaces, TESObjectARMA::footstepSet, TESObjectARMA::artObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_ARMA, OBJ_ARMA::priorities, OBJ_ARMA::modelRange, OBJ_ARMA::unused, OBJ_ARMA::detectionSoundValue, OBJ_ARMA::weaponAdjust, FormType::Armature, TESObjectARMA::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap, BGSTextureSet, BGSListForm, TESRace, BGSFootstepSet, BGSArtObject, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRaceForm::TESRaceForm, BGSBipedObjectForm::BGSBipedObjectForm, BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObject::TESObject, TESModelTextureSwap::TESModelTextureSwap, BSTArraySize, BSTArraySize::BSTArraySize, BSTArrayHeapAllocator::Free, BSTArray::Clear, data, capacity, size: GUESS(low)
// unk04, unk07, unk08, unk1B, unk4C: GUESS(low)
// TESObjectARMA::InitializeData has its own unit, TESObjectARMA_27c110; the constructor holds an inlined copy of it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "declarations/BaseFormComponent.h"

class BGSArtObject;
class BGSFootstepSet;
class BGSListForm;
class BGSTextureSet;
class TESRace;

enum class FormType : std::uint8_t
{
    Armature = 0x66
};

class TESObject : public BaseFormComponent
{
public:
    TESObject();                              // callee at 0x275af0
    ~TESObject() override;                    // 00; callee at 0x275b20
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02
    virtual void InitializeData();            // 04

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESObject, formType) == 0x1A, "TESObject::formType offset");
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRaceForm();                            // callee at 0x1ef710
    ~TESRaceForm() override;                  // 00; callee at 0x27d3e0
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BGSBipedObjectForm();                     // callee at 0x1d20a0
    ~BGSBipedObjectForm() override;           // 00; callee at 0x1d20c0
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    TESModelTextureSwap();                    // callee at 0x1ecce0
    ~TESModelTextureSwap() override;          // 00; callee at 0x1ecd30
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArraySize
{
public:
    BSTArraySize();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArraySize
{
public:
    ~BSTArray();  // callee at 0x27d340

    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<TESRace*>) == 0x18, "BSTArray size");

struct OBJ_ARMA
{
    OBJ_ARMA()
    {
        priorities[0] = 0;
        priorities[1] = 0;
        modelRange[0] = 0;
        modelRange[1] = 0;
        unused[0] = 0;
        unused[1] = 0;
        detectionSoundValue = 0;
        weaponAdjust = 0.0f;
    }

    std::int8_t  priorities[2];        // 0
    std::int8_t  modelRange[2];        // 2
    std::int8_t  unused[2];            // 4
    std::int8_t  detectionSoundValue;  // 6
    std::uint8_t unk07;                // 7
    float        weaponAdjust;         // 8
};
static_assert(sizeof(OBJ_ARMA) == 0xC, "OBJ_ARMA size");

class TESObjectARMA :
    public TESObject,          // 00
    public TESRaceForm,        // 20
    public BGSBipedObjectForm  // 30
{
public:
    TESObjectARMA();  // compared: 0x27be50
    ~TESObjectARMA() override;

    // Empties every part of the armour add-on.
    void InitializeData() override
    {
        std::memset(&data, 0, sizeof(data));
        bipedModels[0].InitializeDataComponent();
        bipedModels[1].InitializeDataComponent();
        bipedModel1stPersons[0].InitializeDataComponent();
        bipedModel1stPersons[1].InitializeDataComponent();
        skinTextures[0] = nullptr;
        skinTextures[1] = nullptr;
        skinTextureSwapLists[0] = nullptr;
        skinTextureSwapLists[1] = nullptr;
        additionalRaces.Clear();
        footstepSet = nullptr;
        artObject = nullptr;
    }

    OBJ_ARMA            data;                     // 040
    std::uint32_t       unk4C;                    // 04C
    TESModelTextureSwap bipedModels[2];           // 050
    TESModelTextureSwap bipedModel1stPersons[2];  // 0C0
    BGSTextureSet*      skinTextures[2];          // 130
    BGSListForm*        skinTextureSwapLists[2];  // 140
    BSTArray<TESRace*>  additionalRaces;          // 150
    BGSFootstepSet*     footstepSet;              // 168
    BGSArtObject*       artObject;                // 170
};
static_assert(offsetof(TESObjectARMA, data) == 0x40, "TESObjectARMA::data offset");
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");
