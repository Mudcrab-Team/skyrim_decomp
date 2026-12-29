// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_0_f4.cpp:318
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niscreentexture.cpp:538 resembles NiObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_7_f4.cpp:22 resembles NiObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niscreentexture.cpp:533 resembles NiObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_7_f4.cpp:124 resembles NiObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140325920.cpp:330 resembles BSFadeNode::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:42 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fd090.cpp:132 resembles NiCloningProcess::NiCloningProcess (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_f4.cpp:283 resembles NiCloningProcess::~NiCloningProcess (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectLIGH::Clone3D, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_0_f4.cpp (CC0-1.0).
// TESObjectLIGH, TESObjectLIGH::Clone3D, TESFullName, TESModel, TESModelTextureSwap, TESObjectREFR, TESObjectREFR::GetScale, unk65: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiObject, NiObject::DeleteThis, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiAVObject, NiNode, NiLight, BSFadeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cloneMap, processMap, copyType, appendChar, fullName, model, formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their functions
// boundMin, boundMax: GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm.h, labelled there
// NiTransform, NiBound, NiPoint3 and their members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, lodMode, flags02: CRASHLOGGER_PDB(59818@2026.10.24)
// currentFade, unk128 to unk156: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::SetName, BSLight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CloneTable, capacity, free, good, sentinel, entries, ClearProcessTable20aea0, ClearCloneTable20ade0, NiObject::Clone, NiCloningProcess, scale, refCount, TESObjectLIGH::GenDynamic: GUESS(low)
// GetFormFlag, SetFormFlag4_1e6030, kCloneContext, kCopiedFlagBit: GUESS(low)
// g_defaultCopyType331c600, g_defaultAppendChar20cedf4, g_cloneSentinel2079518, g_processSentinel2079514: GUESS(low)
// childrenTable, childrenData, childrenCapacity, childrenFreeIdx, childrenSize, childrenGrowth: GUESS(low); one array member in the PDB
// unk00, unk08, unk0C, unk10, unk20, unk2C, unk3C, unk10A, unk10C, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"

class BSFadeNode;
class NiCloningProcess;
class NiNode;
class NiRTTI;
class NiSwitchNode;

// The classes as far as the compared function needs their layout and their virtual functions.
class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          DeleteThis();      // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode*       AsNode();          // 03
    virtual NiSwitchNode* AsSwitchNode();    // 04
    virtual BSFadeNode*   AsFadeNode();      // 05

    NiObject* Clone(NiCloningProcess& a_cloning);  // callee at 0xedc920

    void IncRefCount()
    {
        // References are taken and released on several threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // References are taken and released on several threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is only changed by interlocked operations, from several threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSLight : public NiObject
{
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Where an object is, how it is turned and how large it is.
struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The sphere around an object.
struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiAVObject : public NiObject
{
public:
    void SetName(const BSFixedString& a_name);  // callee at 0xeeac80

    BSFixedString  name;                     // 10
    void*          controllers;              // 18
    void**         extra;                    // 20
    std::uint16_t  extraDataSize;            // 28
    std::uint16_t  maxSize;                  // 2A
    std::uint32_t  unk2C;                    // 2C
    NiNode*        parent;                   // 30
    std::uint32_t  parentIndex;              // 38
    std::uint32_t  unk3C;                    // 3C
    void*          collisionObject;          // 40
    NiTransform    local;                    // 48
    NiTransform    world;                    // 7C
    NiTransform    previousWorld;            // B0
    NiBound        worldBound;               // E4
    std::uint32_t  flags;                    // F4
    TESObjectREFR* userData;                 // F8
    float          fadeAmount;               // 100
    std::uint32_t  lastUpdatedFrameCounter;  // 104
    std::uint8_t   lodMode;                  // 108
    std::uint8_t   flags02;                  // 109
    std::uint16_t  unk10A;                   // 10A
    std::uint32_t  unk10C;                   // 10C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    // The array of the children, with its table of functions.
    const void*   childrenTable;     // 110
    NiAVObject**  childrenData;      // 118
    std::uint16_t childrenCapacity;  // 120
    std::uint16_t childrenFreeIdx;   // 122
    std::uint16_t childrenSize;      // 124
    std::uint16_t childrenGrowth;    // 126
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFadeNode : public NiNode
{
public:
    BSFadeNode();  // callee at 0x14e5a20

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float         unk128;       // 128
    float         unk12C;       // 12C
    float         currentFade;  // 130
    std::uint32_t unk134;       // 134
    std::uint32_t unk138;       // 138
    std::uint32_t unk13C;       // 13C
    float         unk140;       // 140
    std::uint32_t unk144;       // 144
    std::uint32_t unk148;       // 148
    float         unk14C;       // 14C
    std::uint16_t unk150;       // 150
    std::uint8_t  unk152;       // 152
    std::uint8_t  unk153;       // 153
    std::uint8_t  unk154;       // 154
    std::uint8_t  unk155;       // 155
    std::uint16_t unk156;       // 156
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

template <class T>
class NiPointer
{
public:
    NiPointer() : object(nullptr) {}
    NiPointer(T* a_object) : object(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }
    operator T*() const { return object; }
    T* operator->() const { return object; }

    T* object;  // 00
};

// A hash table of the cloning process; only the empty state is written here.
struct CloneTable
{
    CloneTable(const void* a_sentinel) : capacity(0), free(0), good(0), sentinel(a_sentinel), entries(nullptr) {}

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t good;      // 14
    const void*   sentinel;  // 18
    std::uint64_t unk20;     // 20
    void*         entries;   // 28
};
static_assert(sizeof(CloneTable) == 0x30, "CloneTable size");

extern const std::uint32_t g_defaultCopyType331c600;
extern const char          g_defaultAppendChar20cedf4;
extern const std::uint32_t g_cloneSentinel2079518;
extern const std::uint32_t g_processSentinel2079514;

// noexcept: the image keeps no unwind state for the second table while the first is emptied
void ClearProcessTable20aea0(std::uint32_t* a_table) noexcept;
void ClearCloneTable20ade0(std::uint32_t* a_table) noexcept;

// The settings of a cloning and what has been cloned so far.
class NiCloningProcess
{
public:
    explicit NiCloningProcess(float a_scale) :
        cloneMap(&g_cloneSentinel2079518),
        processMap(&g_processSentinel2079514),
        copyType(g_defaultCopyType331c600),
        appendChar(g_defaultAppendChar20cedf4)
    {
        scale.z = a_scale;
        scale.y = a_scale;
        scale.x = a_scale;
    }
    ~NiCloningProcess()
    {
        ClearProcessTable20aea0(&processMap.unk08);
        ClearCloneTable20ade0(&cloneMap.unk08);
    }

    CloneTable    cloneMap;    // 00
    CloneTable    processMap;  // 30
    std::uint32_t copyType;    // 60
    char          appendChar;  // 64
    std::uint8_t  unk65[3];    // 65
    NiPoint3      scale;       // 68
};
static_assert(offsetof(NiCloningProcess, scale) == 0x68, "scale offset");

class TESObjectREFR
{
public:
    float GetScale() const;                      // callee at 0x2e6f30
    void  SetFormFlag4_1e6030(bool a_set);  // turns on or off the form flag the light hands over
};

class Actor;
class BGSVoiceType;
class BSString;
class TESWaterForm;

// A form that can stand in the world.
class TESObject : public TESForm
{
public:
    ~TESObject() override;  // 00
    bool IsObject() const override;  // 28
    std::uint32_t GetRefCount() const override;  // 2D
    virtual void Unk_3B(void);  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual bool IsOcclusionMarker();  // 43
    virtual bool ReplaceModel();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);  // 47
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

// An object with a bounding box.
class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;  // 00
    void LoadObjectBound(TESFile* a_mod) override;  // 26
    bool IsBoundObject() const override;  // 27
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37
    NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override;  // 40
    bool ReplaceModel() override;  // 44
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModel(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F
    virtual void OnCheckModels();  // 50
    virtual void OnCopyReference();  // 51
    virtual void OnFinishScale();  // 52

    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    BSFixedString model;     // 08
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class NiLight;

// The components after the model are not used here.
class TESObjectLIGH : public TESBoundObject, public TESFullName, public TESModel
{
public:
    NiAVObject* Clone3D(TESObjectREFR* a_ref) override;  // 4A

    // Makes the light of a reference, or refreshes it. callee at 0x274390
    NiLight* GenDynamic(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_forceDynamic, bool a_useLightRadius, bool a_affectRequesterOnly);

    bool GetFormFlag(std::uint32_t a_bit) const { return (formFlags >> a_bit) & 1; }
};
