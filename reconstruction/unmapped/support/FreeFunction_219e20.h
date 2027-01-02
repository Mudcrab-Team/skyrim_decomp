// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map; sibling sources; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QueuedFile::IncRefCount, QueuedFile::DecRefCount, BSAutoQueuedResourceCollection::BSAutoQueuedResourceCollection and ::~BSAutoQueuedResourceCollection follow bssystem/BSQueuedResourceCollection_194880.h and bssystem/BSAutoQueuedResourceCollection_262530.h (adapted from momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BipedAnim, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::objectReference, TESNPC, TESNPC::IsFemale, TESObjectARMA, TESModel, TESModel::GetModelName, TESModel::unk23, TESBipedModelForm, BGSTextureSet, NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESModel::SetModel, TESModel::GetAsModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::QueueTextures, TESModelDB::TESQueuedHandles::AddRequest, spCollection, pParent, ePriority, aePriority, apParent, IncRefCount, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESBipedModelForm::GetFormAsBipedModel, QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// QueuedFile, BSAutoQueuedResourceCollection, TESModelDB, TESModelDB::TESQueuedHandles, BSTextureDB, BSTextureDB::QueuedHandles: EXE_RTTI
// BipedAnim::Function219e20, BipedAnim::QueueArmorModel, GetDefaultObject, kSlotCount, kFormTypeSkipped, kDefaultObjectIndex, refCount, weightSlider, worldModel, g_textureLoadLevel_tls_0x5d4, g_bool2079dc8, g_bool20b0700, g_bool2079de0, a_priority, a_outFile, a_parent, a_slot, a_file, a_collection, a_loadLevel, a_form, a_index, a_model, a_path, a_args, unk00, unk04, unk08, unk0C, unk18, unk1B, unk24, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk69, unk70, unk2774: GUESS(low)
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESModel;

class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00

    void BeginProcessing();  // callee at 0xfc7a60

    void IncRefCount()
    {
        // Atomic reference count increment across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic reference count decrement across threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(QueuedFile, refCount) == 0x8, "QueuedFile::refCount offset");

namespace BSModelDB
{
    struct DBTraits
    {
        struct ArgsType
        {
            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };
}

namespace TESModelDB
{
    class TESQueuedHandles : public QueuedFile
    {
    public:
        ~TESQueuedHandles() override;

        void AddRequest(TESModel* a_model, const BSModelDB::DBTraits::ArgsType& a_args);  // callee at 0x1d1790
        void AddRequest(const char* a_path, const BSModelDB::DBTraits::ArgsType& a_args);  // callee at 0xfc98c0
    };
}

namespace BSTextureDB
{
    class QueuedHandles : public QueuedFile
    {
    public:
        ~QueuedHandles() override;
    };
}

template <class T>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection(std::uint32_t aePriority, QueuedFile* apParent) : pParent(apParent), ePriority(aePriority) {}

    virtual ~BSAutoQueuedResourceCollection()
    {
        if (spCollection) {
            spCollection->BeginProcessing();
        }
    }

    const NiPointer<T>& operator->();  // callee at 0x1b3120 for TESModelDB::TESQueuedHandles

    NiPointer<T>  spCollection;  // 08
    QueuedFile*   pParent;       // 10
    std::uint32_t ePriority;     // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>) == 0x20, "BSAutoQueuedResourceCollection size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();            // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();       // 02
    virtual void CopyComponent();            // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                            // 00
    void        InitializeDataComponent() override;  // 01
    void        ClearDataComponent() override;       // 02
    void        CopyComponent() override;            // 03
    virtual const char* GetModelName() const;        // 04
    virtual void        SetModel();                  // 05
    virtual void        GetAsModelTextureSwap();     // 06

    void QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_collection, std::uint32_t a_loadLevel) const;  // callee at 0x1eb7e0

    std::uint8_t  unk08[0x1B];  // 08
    std::uint8_t  unk23;        // 23
    std::uint32_t unk24;        // 24
};
static_assert(offsetof(TESModel, unk23) == 0x23, "TESModel::unk23 offset");
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESForm
{
public:
    virtual ~TESForm();        // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBipedModelForm
{
public:
    static TESBipedModelForm* GetFormAsBipedModel(TESForm* a_form);  // callee at 0x1df590

    std::uint8_t unk00[0xC8];  // 00
    TESModel     worldModel;   // C8
};
static_assert(offsetof(TESBipedModelForm, worldModel) == 0xC8, "TESBipedModelForm::worldModel offset");

class TESObjectARMA
{
public:
    std::uint8_t unk00[0x42];      // 00
    std::uint8_t weightSlider[2];  // 42
};
static_assert(offsetof(TESObjectARMA, weightSlider) == 0x42, "TESObjectARMA::weightSlider offset");

class TESNPC
{
public:
    std::int32_t IsFemale() const;  // callee at 0x3afeb0
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];      // 30
    TESNPC*      objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

struct BIPOBJECT
{
    TESForm*       item;         // 00
    TESObjectARMA* addon;        // 08
    TESModel*      part;         // 10
    BGSTextureSet* skinTexture;  // 18
    NiAVObject*    partClone;    // 20
    std::uint64_t  unk28;        // 28
    std::uint64_t  unk30;        // 30
    std::uint64_t  unk38;        // 38
    std::uint64_t  unk40;        // 40
    std::uint64_t  unk48;        // 48
    std::uint64_t  unk50;        // 50
    std::uint64_t  unk58;        // 58
    std::uint64_t  unk60;        // 60
    bool           unk68;        // 68
    std::uint8_t   unk69[7];     // 69
    std::uint64_t  unk70;        // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim
{
public:
    static constexpr std::int32_t  kSlotCount = 42;
    static constexpr std::uint8_t  kFormTypeSkipped = 0x66;
    static constexpr std::uint32_t kDefaultObjectIndex = 0x161;

    void Function219e20(std::uint32_t a_priority, NiPointer<QueuedFile>& a_outFile, QueuedFile* a_parent);  // compared: 0x219e20
    void QueueArmorModel(std::uint32_t a_priority, QueuedFile* a_parent, NiPointer<QueuedFile>& a_file, std::int32_t a_slot);  // callee at 0x21bd50

    std::uint32_t                  unk00;                        // 0000
    std::uint32_t                  unk04;                        // 0004
    NiNode*                        root;                         // 0008
    BIPOBJECT                      objects[kSlotCount];          // 0010
    BIPOBJECT                      bufferedObjects[kSlotCount];  // 13C0
    BSPointerHandle<TESObjectREFR> actorRef;                     // 2770
    std::uint32_t                  unk2774;                      // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

extern __declspec(thread) std::uint32_t g_textureLoadLevel_tls_0x5d4;
extern bool g_bool2079dc8;  // data at 0x2079dc8
extern bool g_bool20b0700;  // data at 0x20b0700
extern bool g_bool2079de0;  // data at 0x2079de0
