// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations; CrashLogger PDB names; sibling symbol data and a sibling game-code body through ScatterTable_1c5fb0.h; what is labelled there in the included bscore/AutoMemContext.h, bscore/BSReadWriteLock_ef20.h, bscore/BSTArray_73c7e0.h, bscore/MemoryManager.h, bsinput/Owner1c8530.h, skyrim_shared/quest/BGSStoryManager_5340e0.h, unmapped/support/FreeFunction_549640.h, unmapped/support/ScatterTable_1c5fb0.h and unmapped/wrappers/BSTArrayEraseOrdered5.h; for the slot list of TESForm, skyrim_shared/world/BGSDefaultObjectManager.h and skyrim_shared/forms/ConcreteFormFactory_535910.h, labelled there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the slot list of TESForm follows skyrim_shared/world/BGSDefaultObjectManager.h, the story manager nodes follow skyrim_shared/forms/ConcreteFormFactory_535910.h, TESDataHandler::GetFormArray follows CommonLibSSE-NG
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; through the included ScatterTable_1c5fb0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_a_f4.cpp:111 resembles TESForm::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_1_f4.cpp:194 resembles BGSStoryManagerNodeBase::BGSStoryManagerNodeBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1b72e0 TESDataHandler::CreateHardcodedForms
// AutoMemContext, BSWriteLockGuard, g_lock21a3ca0, BSTArray, MemoryManager, Instance, Owner1c8530, Function1c8530, g_instance21a3700, BSFixedStringCI, FixedString_1c5fb0, NoOpPreviousValueFunctor_1c5fb0, ScatterTable_1c5fb0, SetAtImpl, BSTArrayEraseOrdered5, BSTArrayHeap, Op1c9000, Allocate: from the included headers, labelled there
// BaseFormComponent, TESForm, TESFullName, TESModel, TESModelTextureSwap, TESBoundObject, BGSExplosion, TESObjectWEAP, TESEyes, TESObjectACTI, BGSVoiceType, TESWaterForm, TESObjectSTAT, TESObjectMISC, TESWorldSpace, TESObjectDOOR, TESContainer, TESObjectCONT, TESGlobal, TESNPC, TESWeather, TESClimate, Sky, BGSListForm, BGSMessage, TESImageSpace, TESImageSpaceModifier, TESCondition, BGSStoryManagerTreeForm, BGSStoryManagerNodeBase, BGSStoryManagerBranchNode, TESDataHandler, ActorValueList, BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESFile, TESObjectREFR, FormType, FormID, None, WorldSpace, StoryManagerBranchNode, Activate, AddChange, AddFormToDataHandler, AsReference1, AsReference2, BelongsInGroup, CheckSaveGame, ClearData, ClearDataComponent, Copy, CopyComponent, CreateDuplicateForm, CreateGroupData, FindInFileFast, FinishLoadGame, GetDangerous, GetDescriptionOwnerFile, GetFormArray, GetFormDetailedString, GetFormEditorID, GetIgnoredBySandbox, GetKnown, GetModel, GetMustUpdate, GetObjectTypeName, GetObstacle, GetOnLocalMap, GetPlayable, GetRandomAnim, GetRefCount, GetSavedFormType, GetSingleton, GetTextForParsedSubTag, InitItemImpl, InitLoadGame, InitializeData, InitializeDataComponent, IsBoundObject, IsFormTypeChild, IsHeadingMarker, IsMagicItem, IsObject, IsParentForm, IsParentFormTree, IsWater, Load, LoadEdit, LoadGame, LoadObjectBound, LoadPartial, LookupByID, QAvailableInGame, QHasCurrents, QIsLODLandObject, RemoveChange, Revert, SaveGame, SaveObjectBound, SetAltered, SetDelete, SetFormEditorID, SetFormID, SetFullName, SetModel, SetOnLocalMap, a_activatorRef, a_allowParentGroups, a_arg2, a_arg3, a_buf, a_bufLen, a_changeFlags, a_createEditorID, a_currentOnly, a_form, a_formID, a_formType, a_group, a_id, a_mod, a_model, a_name, a_object, a_rhs, a_set, a_srcForm, a_str, a_tag, a_targetCount, a_targetRef, a_type, a_updateFile, animationType, boundData, children, conditions, flags, formArrays, formFlags, formID, formType, fullName, head, inGameFormFlags, lastVisitorID, maxQuests, parent, previousSibling, sourceFiles, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// CreateHardcodedForms, MakeDefaultGetHit, SetClimate_1403B4460, NiFormArray: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalizedString_20d150, StoryManager_1b72e0, Object_1c8530, EditorIDMap_1b72e0, FormArray_1b72e0, SlotTable_445370, Begin, Data, Find, Function2a5c30, Function2a66c0, Function2a6730, Function2a83e0, Function309540, RegisterDefaultTarget, Set, SetAt, Size, Slot01, Slot02, Slot03, Slot04, a_climate, a_force, a_index, a_size, a_text, context, found, i, kFirstHelpMessage, kIsMarker, kNotFound, previousValue, root, table, text, unk00, unk000, unk08, unk19E, unk1B, unk1C, unk20, unk24, unk28, unk30, unk40, unk68, unk78, unk90, InsertAt_1c5680, Function443660, Function28fcf0, Function31e1e0, Function32dc60, Function38bdb0, SetFormByEditorID, kFormsContext, map, a_forms, a_table, g_actorValueList219dec8, g_formArray31df558, g_editorIDMap21a3c60, g_activator31df2c8, g_activator31df2d0, g_container21a3690, g_door31df298, g_explosion31df2d8, g_eyes31e0450, g_global21a3688, g_misc31df2b0, g_static31df238, g_static31df240, g_static31df248, g_static31df250, g_static31df258, g_static31df260, g_static31df268, g_static31df270, g_static31df278, g_static31df280, g_static31df288, g_static31df290, g_static31df2a0, g_static31df2a8, g_static31df2b8, g_static31df2e8, g_static31df2f0, g_static31df2f8, g_unarmedWeapon31df2c0, g_voiceType31e0400, g_voiceType31e0408, g_water31df450, g_weapon31df2e0, kText_17f6500, kText_17f6518, kText_17f6528, kText_17f6538, kText_17f6548, kText_17f6558, kText_17f6568, kText_17f6578, kText_17f6588, kText_17f6598, kText_17f65a8, kText_17f65c0, kText_17f65d0, kText_17f65e0, kText_17f65f8, kText_17f6608, kText_17f6618, kText_17f6630, kText_17f6640, kText_17f6658, kText_17f6668, kText_17f6678, kText_17f6688, kText_17f6698, kText_17f66a0, kText_17f66b0, kText_17f66c0, kText_17f66d8, kText_17f66f0, kText_17f6708, kText_17f6718, kText_17f6728, kText_17f6738, kText_17f6750, kText_17f6760, kText_17f6778, kText_17f6788, kText_17f67a0, kText_17f67b0, kText_17f67c8, kText_17f67d8, kText_17f67f0, kText_17f6808, kText_17f6820, kText_17f6838, kText_17f6840, kText_17f6848, kText_17f6860, kText_17f6868, kText_17f6880, kText_17f68a0, kText_17f68b8, kText_17f68d0, kText_17f68e8, kText_17f6900, kText_17f6918, kText_17f6928, kText_17f6938, kText_17f6940, kText_17f6950, kText_17f6960, kText_17f696c, kText_17f6978, kText_17f6988, kText_17f6998, kText_17f69a8, kText_17f69b8, kText_17f69c8, kText_17f69e0, kText_17f69f8, kText_17f6a08, kText_17f6a18, kText_17f6a28, kText_17f6a38, kText_17f6a50, kText_17f6a60, kText_17f6a70, kText_17f6a80, kText_17f6a90, kText_17f6aa0, kText_17f6ab0, kText_17f6ac0, kText_17f6ad8, kText_17f6af0, kText_17f6b10, kText_17f6b2c, kText_17f6b38, kText_17f6b48, kText_17f6b60, kText_17f6b6c, kText_1b58020: GUESS(low)
// Adapted bodies: TESDataHandler::GetFormArray follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESDataHandler.cpp:176 (MIT)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsinput/Owner1c8530.h"
#include "../../skyrim_shared/quest/BGSStoryManager_5340e0.h"
#include "../wrappers/BSTArrayEraseOrdered5.h"
#include "FreeFunction_549640.h"
#include "ScatterTable_1c5fb0.h"

#include <cstddef>
#include <cstdint>

class ActorValueList;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class FORM;
class FORM_GROUP;
class SlotTable_445370;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

enum class FormType : std::uint8_t
{
    None = 0x00,
    WorldSpace = 0x47,
    StoryManagerBranchNode = 0x70
};

using FormID = std::uint32_t;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kIsMarker = 1 << 23;

    TESForm();            // callee at 0x1e3020
    ~TESForm() override;  // 00
    void InitializeDataComponent() override; // 01
    void ClearDataComponent() override; // 02
    void CopyComponent(BaseFormComponent* a_rhs) override; // 03
    
    virtual void InitializeData(); // 04
    virtual void ClearData(); // 05
    virtual bool Load(TESFile* a_mod); // 06
    virtual bool LoadPartial(TESFile* a_mod); // 07
    virtual bool LoadEdit(TESFile* a_mod); // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2); // 09
    virtual bool AddChange(std::uint32_t a_changeFlags); // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags); // 0B
    virtual bool FindInFileFast(TESFile* a_mod); // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf); // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf); // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf); // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf); // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf); // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf); // 12
    virtual void InitItemImpl(); // 13
    virtual TESFile* GetDescriptionOwnerFile() const; // 14
    virtual FormType GetSavedFormType() const; // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen); // 16
    virtual bool GetKnown() const; // 17
    virtual bool GetRandomAnim() const; // 18
    virtual bool GetPlayable() const; // 19
    virtual bool IsHeadingMarker() const; // 1A
    virtual bool GetDangerous() const; // 1B
    virtual bool QHasCurrents() const; // 1C
    virtual bool GetObstacle() const; // 1D
    virtual bool QIsLODLandObject() const; // 1E
    virtual bool GetOnLocalMap() const; // 1F
    virtual bool GetMustUpdate() const; // 20
    virtual void SetOnLocalMap(bool a_set); // 21
    virtual bool GetIgnoredBySandbox() const; // 22
    virtual void SetDelete(bool a_set); // 23
    virtual void SetAltered(bool a_set); // 24
    virtual void SaveObjectBound(); // 25
    virtual void LoadObjectBound(TESFile* a_mod); // 26
    virtual bool IsBoundObject() const; // 27
    virtual bool IsObject() const; // 28
    virtual bool IsMagicItem() const; // 29
    virtual bool IsWater() const; // 2A
    virtual TESObjectREFR* AsReference1(); // 2B
    virtual const TESObjectREFR* AsReference2() const; // 2C
    virtual std::uint32_t GetRefCount() const; // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const; // 2E
    virtual void Copy(TESForm* a_srcForm); // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly); // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group); // 31
    virtual const char* GetFormEditorID() const; // 32
    virtual bool SetFormEditorID(const char* a_str); // 33
    virtual bool IsParentForm(); // 34
    virtual bool IsParentFormTree(); // 35
    virtual bool IsFormTypeChild(FormType a_type); // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount); // 37
    virtual void SetFormID(FormID a_id, bool a_updateFile); // 38
    virtual const char* GetObjectTypeName() const; // 39
    virtual bool QAvailableInGame() const; // 3A

    static TESForm* LookupByID(FormID a_formID);  // callee at 0x1e5860

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    FormID formID;                  // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType formType;              // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The memory context the hardcoded forms and their names are made in.
constexpr std::uint32_t kFormsContext = 0x65;

// A localized text; Set stores a new one.
class LocalizedString_20d150
{
public:
    void Set(const char* a_text);  // callee at 0x20d150

    const char* text;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    // Stores the name shown to the player; the text is made in the context of the forms.
    void SetFullName(const char* a_name)
    {
        AutoMemContext context(kFormsContext);
        fullName.Set(a_name);
    }


    LocalizedString_20d150 fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02
    virtual const char* GetModel() const;        // 04
    virtual void SetModel(const char* a_model);  // 05

    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    std::uint8_t unk28[0x10];  // 28
};

class TESBoundObject : public TESForm
{
public:
    std::uint8_t boundData[0x10];  // 20
};

class BGSExplosion : public TESBoundObject, public TESFullName
{
public:
    BGSExplosion();  // callee at 0x260870

    std::uint8_t unk40[0xA8];  // 40
};
static_assert(sizeof(BGSExplosion) == 0xE8, "BGSExplosion size");

class TESObjectWEAP : public TESBoundObject, public TESFullName
{
public:
    TESObjectWEAP();  // callee at 0x288f40

    std::uint8_t unk40[0x15D];   // 40
    std::uint8_t animationType;  // 19D
    std::uint8_t unk19E[0x82];   // 19E
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");

class TESEyes : public TESForm, public TESFullName
{
public:
    TESEyes();  // callee at 0x3b2eb0

    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(TESEyes) == 0x48, "TESEyes size");

class TESObjectACTI : public TESBoundObject, public TESFullName
{
public:
    TESObjectACTI();  // callee at 0x279580

    std::uint8_t unk40[0x88];  // 40
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class BGSVoiceType : public TESForm
{
public:
    BGSVoiceType();  // callee at 0x3aeb50

    std::uint8_t unk20[0x18];  // 20
};
static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType size");

class TESWaterForm : public TESForm
{
public:
    TESWaterForm();  // callee at 0x3060e0

    std::uint8_t unk20[0x240];  // 20
};
static_assert(sizeof(TESWaterForm) == 0x260, "TESWaterForm size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT();  // callee at 0x287460

    std::uint8_t unk68[0x18];  // 68
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");

class TESObjectMISC : public TESBoundObject
{
public:
    TESObjectMISC();  // callee at 0x2866c0

    std::uint8_t unk30[0xD0];  // 30
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size");

class TESWorldSpace : public TESForm
{
public:
    TESWorldSpace();  // callee at 0x30acd0

    std::uint8_t unk20[0x338];  // 20
};
static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace size");

class TESObjectDOOR : public TESBoundObject, public TESFullName, public TESModelTextureSwap
{
public:
    TESObjectDOOR();  // callee at 0x282800

    std::uint8_t unk78[0x58];  // 78
};
static_assert(sizeof(TESObjectDOOR) == 0xD0, "TESObjectDOOR size");

class TESContainer : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint8_t unk08[0x10];  // 08
};

class TESObjectCONT : public TESBoundObject, public TESContainer, public TESFullName, public TESModelTextureSwap
{
public:
    TESObjectCONT();  // callee at 0x281350

    std::uint8_t unk90[0x40];  // 90
};
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");

class TESGlobal : public TESForm
{
public:
    TESGlobal();  // callee at 0x340920

    std::uint8_t unk20[0x14];  // 20
    float value;               // 34
};
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");

class TESNPC : public TESForm
{
public:
    TESNPC();  // callee at 0x3bb820

    std::uint8_t unk20[0x248];  // 20
};
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");

class TESWeather : public TESForm
{
public:
    TESWeather();           // callee at 0x307dc0
    void Function309540();  // callee at 0x309540

    std::uint8_t unk20[0x8B8];  // 20
};
static_assert(sizeof(TESWeather) == 0x8D8, "TESWeather size");

class TESClimate : public TESForm
{
public:
    TESClimate();           // callee at 0x2a5900
    void Function2a5c30();  // callee at 0x2a5c30

    std::uint8_t unk20[0x60];  // 20
};
static_assert(sizeof(TESClimate) == 0x80, "TESClimate size");

class Sky
{
public:
    static Sky* GetSingleton();                                          // callee at 0x1c7d00
    void SetClimate_1403B4460(TESClimate* a_climate, bool a_force);  // callee at 0x414f00
};

class BGSListForm : public TESForm
{
public:
    BGSListForm();  // callee at 0x31fbc0

    std::uint8_t unk20[0x28];  // 20
};
static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm size");

class BGSMessage : public TESForm
{
public:
    BGSMessage();  // callee at 0x3235f0

    std::uint8_t unk20[0x48];  // 20
};
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");

class TESImageSpace : public TESForm
{
public:
    TESImageSpace();        // callee at 0x2a61c0
    void Function2a66c0();  // callee at 0x2a66c0
    void Function2a6730();  // callee at 0x2a6730

    std::uint8_t unk20[0x50];  // 20
};
static_assert(sizeof(TESImageSpace) == 0x70, "TESImageSpace size");

class TESImageSpaceModifier : public TESForm
{
public:
    TESImageSpaceModifier();   // callee at 0x2a6bc0
    void Function2a83e0();     // callee at 0x2a83e0
    void MakeDefaultGetHit();  // callee at 0x2a8440

    std::uint8_t unk20[0x2C0];  // 20
};
static_assert(sizeof(TESImageSpaceModifier) == 0x2E0, "TESImageSpaceModifier size");

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // callee at 0x4a6810

    void* head;  // 0
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    // Starts as not yet visited.
    BGSStoryManagerTreeForm() :
        lastVisitorID(0)
    {
    }
    ~BGSStoryManagerTreeForm() override;

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    // Resets the form data and the node's own members.
    BGSStoryManagerNodeBase()
    {
        InitializeData();
    }
    ~BGSStoryManagerNodeBase() override;
    void InitializeData() override;  // 04, callee at 0x5360f0

    void* parent;             // 28
    void* previousSibling;    // 30
    std::uint32_t maxQuests;  // 38
    std::uint32_t flags;      // 3C
    TESCondition conditions;  // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    // Starts with an empty child list; records the form type.
    BGSStoryManagerBranchNode()
    {
        formType = FormType::StoryManagerBranchNode;
    }
    ~BGSStoryManagerBranchNode() override;

    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "BGSStoryManagerBranchNode size");

// The story manager as this function sees it: only the root of its tree.
class StoryManager_1b72e0
{
public:
    std::uint8_t unk00[0x10];         // 00
    BGSStoryManagerBranchNode* root;  // 10
};

// The object Owner1c8530 hands out, with the slot this function calls.
class Object_1c8530
{
public:
    virtual ~Object_1c8530();  // 00
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
};

// The forms by editor name.
class EditorIDMap_1b72e0
{
public:
    // Stores a form under its name; the replaced value is not wanted.
    bool SetAt(const BSFixedStringCI& a_name, void* const& a_form)
    {
        NoOpPreviousValueFunctor_1c5fb0 previousValue;
        // NOTE: the key type of the table is another view of the same string.
        return table.SetAtImpl(reinterpret_cast<const FixedString_1c5fb0&>(a_name), a_form, previousValue);
    }

    std::uint64_t unk00;       // 00
    ScatterTable_1c5fb0 table;  // 08
};

// The array of camera paths; only the registration of its default one is called here.
class NiFormArray
{
public:
    void RegisterDefaultTarget();  // callee at 0x317f10
};

// One of the form arrays of the data handler, with the reads and the search this function makes.
class FormArray_1b72e0 : public BSTArray<TESForm*>
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The storage of the elements.
    TESForm** Data() const { return static_cast<TESForm**>(_data); }

    // The number of elements in use.
    std::uint32_t Size() const { return _size; }

    // The element at a place.
    TESForm*& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    // The first element's place, or null when the array is empty.
    TESForm** Begin() const
    {
        if (Size() == 0) {
            return nullptr;
        }
        return Data();
    }

    // The place of a form in the array, or kNotFound.
    std::uint32_t Find(TESForm* const& a_form) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < Size() && found == kNotFound; ++i) {
            if ((*this)[i] == a_form) {
                found = i;
            }
        }
        return found;
    }
};
static_assert(sizeof(FormArray_1b72e0) == 0x18, "FormArray_1b72e0 size");

class TESDataHandler
{
public:
    static constexpr FormID kFirstHelpMessage = 0x168;

    void CreateHardcodedForms();               // compared: 0x1b72e0
    bool AddFormToDataHandler(TESForm* a_form);  // callee at 0x1b6a70

    // The array that holds the forms of one type.
    FormArray_1b72e0& GetFormArray(FormType a_formType) { return formArrays[static_cast<std::uint32_t>(a_formType)]; }

    std::uint8_t unk000[0x10];          // 000
    FormArray_1b72e0 formArrays[0x8A];  // 010
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");

void InsertAt_1c5680(FormArray_1b72e0* a_forms, std::uint32_t a_index, TESForm* a_form);  // callee at 0x1c5680
void Function443660(SlotTable_445370* a_table);  // callee at 0x443660
void Function28fcf0();
void Function31e1e0();
void Function32dc60();
void Function38bdb0();

// The globals below are declared only; the image holds them.
extern ActorValueList* g_actorValueList219dec8;
extern NiFormArray* g_formArray31df558;
extern EditorIDMap_1b72e0* g_editorIDMap21a3c60;

// Records a form under its editor name; the caller holds the lock of the map.
inline void SetFormByEditorID(const char* a_name, void* a_form)
{
    EditorIDMap_1b72e0* map = g_editorIDMap21a3c60;
    map->SetAt(a_name, a_form);
}

extern TESGlobal* g_global21a3688;
extern TESObjectCONT* g_container21a3690;
extern TESObjectSTAT* g_static31df238;
extern TESObjectSTAT* g_static31df240;
extern TESObjectSTAT* g_static31df248;
extern TESObjectSTAT* g_static31df250;
extern TESObjectSTAT* g_static31df258;
extern TESObjectSTAT* g_static31df260;
extern TESObjectSTAT* g_static31df268;
extern TESObjectSTAT* g_static31df270;
extern TESObjectSTAT* g_static31df278;
extern TESObjectSTAT* g_static31df280;
extern TESObjectSTAT* g_static31df288;
extern TESObjectSTAT* g_static31df290;
extern TESObjectDOOR* g_door31df298;
extern TESObjectSTAT* g_static31df2a0;
extern TESObjectSTAT* g_static31df2a8;
extern TESObjectMISC* g_misc31df2b0;
extern TESObjectSTAT* g_static31df2b8;
extern TESObjectWEAP* g_unarmedWeapon31df2c0;
extern TESObjectACTI* g_activator31df2c8;
extern TESObjectACTI* g_activator31df2d0;
extern BGSExplosion* g_explosion31df2d8;
extern TESObjectWEAP* g_weapon31df2e0;
extern TESObjectSTAT* g_static31df2e8;
extern TESObjectSTAT* g_static31df2f0;
extern TESObjectSTAT* g_static31df2f8;
extern TESWaterForm* g_water31df450;
extern BGSVoiceType* g_voiceType31e0400;
extern BGSVoiceType* g_voiceType31e0408;
extern TESEyes* g_eyes31e0450;

extern const char kText_17f6500[];
extern const char kText_17f6518[];
extern const char kText_17f6528[];
extern const char kText_17f6538[];
extern const char kText_17f6548[];
extern const char kText_17f6558[];
extern const char kText_17f6568[];
extern const char kText_17f6578[];
extern const char kText_17f6588[];
extern const char kText_17f6598[];
extern const char kText_17f65a8[];
extern const char kText_17f65c0[];
extern const char kText_17f65d0[];
extern const char kText_17f65e0[];
extern const char kText_17f65f8[];
extern const char kText_17f6608[];
extern const char kText_17f6618[];
extern const char kText_17f6630[];
extern const char kText_17f6640[];
extern const char kText_17f6658[];
extern const char kText_17f6668[];
extern const char kText_17f6678[];
extern const char kText_17f6688[];
extern const char kText_17f6698[];
extern const char kText_17f66a0[];
extern const char kText_17f66b0[];
extern const char kText_17f66c0[];
extern const char kText_17f66d8[];
extern const char kText_17f66f0[];
extern const char kText_17f6708[];
extern const char kText_17f6718[];
extern const char kText_17f6728[];
extern const char kText_17f6738[];
extern const char kText_17f6750[];
extern const char kText_17f6760[];
extern const char kText_17f6778[];
extern const char kText_17f6788[];
extern const char kText_17f67a0[];
extern const char kText_17f67b0[];
extern const char kText_17f67c8[];
extern const char kText_17f67d8[];
extern const char kText_17f67f0[];
extern const char kText_17f6808[];
extern const char kText_17f6820[];
extern const char kText_17f6838[];
extern const char kText_17f6840[];
extern const char kText_17f6848[];
extern const char kText_17f6860[];
extern const char kText_17f6868[];
extern const char kText_17f6880[];
extern const char kText_17f68a0[];
extern const char kText_17f68b8[];
extern const char kText_17f68d0[];
extern const char kText_17f68e8[];
extern const char kText_17f6900[];
extern const char kText_17f6918[];
extern const char kText_17f6928[];
extern const char kText_17f6938[];
extern const char kText_17f6940[];
extern const char kText_17f6950[];
extern const char kText_17f6960[];
extern const char kText_17f696c[];
extern const char kText_17f6978[];
extern const char kText_17f6988[];
extern const char kText_17f6998[];
extern const char kText_17f69a8[];
extern const char kText_17f69b8[];
extern const char kText_17f69c8[];
extern const char kText_17f69e0[];
extern const char kText_17f69f8[];
extern const char kText_17f6a08[];
extern const char kText_17f6a18[];
extern const char kText_17f6a28[];
extern const char kText_17f6a38[];
extern const char kText_17f6a50[];
extern const char kText_17f6a60[];
extern const char kText_17f6a70[];
extern const char kText_17f6a80[];
extern const char kText_17f6a90[];
extern const char kText_17f6aa0[];
extern const char kText_17f6ab0[];
extern const char kText_17f6ac0[];
extern const char kText_17f6ad8[];
extern const char kText_17f6af0[];
extern const char kText_17f6b10[];
extern const char kText_17f6b2c[];
extern const char kText_17f6b38[];
extern const char kText_17f6b48[];
extern const char kText_17f6b60[];
extern const char kText_17f6b6c[];
extern const char kText_1b58020[];
