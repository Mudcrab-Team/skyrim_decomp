// Source exposure: mixed (binary-analysis of the pinned image, community-headers; CrashLogger PDB names; sibling decompilation code).
// Code origin: original declarations incorporating the labelled community types and observed list layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, ::QConditions, ::GetFormEditorID, ::FinishLoadGame, ::InitializeData, ::instanceData, ::currentInstanceID, ::aliases, ::data, ::eventID, ::objConditions, ::currentStage, ::alreadyRun, ::formEditorID, ::startEventData, ::promoteTask, ::promotedRefs, ::pad054, ::pad0E4, ::pad22B, ::pad22C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::~TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared out of line, the target's deleting destructor calls the plain one
// TESQuest::unk28, ::unk70, ::unkF8, ::unk110, ::unk220: GUESS(low); regions outside the compared access paths.
// TESQuest::promoteTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares NiPointer<QueuedPromoteQuestTask>, a raw pointer here
// QUEST_DATA, QUEST_DATA::flags, ::priority, ::questType, ::questDelayTime, QuestFlag, QuestFlag::kRunOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain integers for the stl::enumeration members
// BGSBaseAlias, BGSBaseAlias::aliasName, ::owningQuest, ::aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias virtual slots 01, 02 and the global g_aliasObjectType_31e0190: GUESS(low) STANDIN; the listing calls vtable entry 3 and compares its first word with the pointer at RVA 0x31e0190
// TESQuest::Function3d32d0: OBSERVED
// TESQuest::Function3d33c0: OBSERVED; walks the alias array twice and maintains bit 11 of the
// alias flag word from the id another alias resolves to
// BGSBaseAlias::flags: OBSERVED; the 32-bit word at +0x1C the pass at RVA 0x3d33c0 sets and clears
// Function3dffb0: GUESS(low) STANDIN; callee at RVA 0x3dffb0 takes an alias and returns the id word
// the caller compares with the alias id
// TESQuest::CompleteQuest: CRASHLOGGER_PDB(59818@2026.10.24) OBSERVED; sets or clears the completed flag word bit and sends a QuestStatus event
// BSTEventSource, QuestStatus, QuestStatus::Event, ::Status, ::GetEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias::flags: OBSERVED; the 32-bit flag word at +0x1C
// BSTArray, BSTArray::data, ::capacity, ::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout (data, capacity, size) read from the listings, NG wraps it in an allocator
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data pointer first, the length fields are placeholders
// BSString::c_str: GUESS(low); NG declares c_str on BSStringT, the stand-in has it on BSString and returns an empty string for a null data pointer as the listing does
// QueuedPromoteQuestTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedPromoteQuestTask::Finish: GUESS(low); the target tail-jumps (0x204250) with the task as this
// BGSStoryManagerTreeForm, ::QChildCount, ::GetChild, ::QConditions, ::AcceptVisitor, ::lastVisitorID, ::pad24: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerTreeForm: EXE_RTTI; class name and base from the image RTTI
// BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::VisitControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the type is needed for the slot signature
// BGSStoryManagerTreeForm::AcceptVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; slot 3E, only the slot matters here
// TESCondition, TESCondition::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one pointer
// TESQuestStage, QUEST_STAGE_DATA and index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::FindStage, TESQuest::executedStages: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::StageEntry and embedded head: OBSERVED
// LoadFormState and Function3e1610: GUESS(low) STANDIN; the second argument is only read as a byte at 0x15 and the callee at RVA 0x3e1610 takes a stage plus that byte and returns the same pointer type
// TESQuest::Function3d0aa0: OBSERVED
// TESQuest::readLock, BSReadLockGuard: OBSERVED; the guard is the existing bscore header
// g_nullHandle219e55c: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the 32-bit null reference handle at RVA 0x219e55c
// g_nullHandle219e55c: GUESS(low); name from the address library database (meh321/AddressLibraryDatabase@0379cb6, permission), the 32-bit null reference handle at RVA 0x219e55c
// Function3df830: GUESS(low) STANDIN; callee at RVA 0x3df830 taking the container at this+0x70, an id pointer and an out pointer
// TESQuest::Function3d8590: OBSERVED
// BGSQuestInstanceText, BGSQuestInstanceText::Function399b60: GUESS(low) STANDIN; the array element's first dword is the instance id and the callee at RVA 0x399b60 takes (uint16, bool)
// TESQuest::Function3d8bd0: OBSERVED
// TESQuest::Function3d8900: OBSERVED; the globals it touches are named by RVA in the body because the listing only fixes their addresses
// TESQuest::Function3d8610: OBSERVED; the alias table it reads sits at this+0xA0 (capacity +0x0C, sentinel +0x18, entries +0x28)
// QuestScatterEntry, QuestScatterTable: OBSERVED; names and the member offsets read from the lookup listing at RVA 0x3d8610
// TESQuest::Function3d8d30: OBSERVED; scans executedStages for the index, then formats a stage text
// Function3e1cd0, BPStringSet3d8d30: GUESS(low) STANDIN; the callees at RVAs 0x3e1cd0 and 0x10d710
// BSString::Set: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence) OBSERVED; name only, the callee at RVA 0x10d710 (NG's set_cstr)
#pragma once

#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSStoryManagerTreeVisitor {
public:
    enum class VisitControl : std::int32_t {
    };
};

class TESCondition {
public:
    void* head;  // 00
};

class BGSStoryManagerTreeForm : public TESForm {
public:
    ~BGSStoryManagerTreeForm() override;  // 00

    virtual std::uint32_t                            QChildCount() const;                                       // 3B
    virtual BGSStoryManagerTreeForm*                 GetChild(std::uint32_t a_idx) const;                       // 3C
    virtual TESCondition*                            QConditions() = 0;                                         // 3D
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) = 0;  // 3E

    // members
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t pad24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "layout");


template <class T>
class BSTArray {
public:
    void push_back(T a_item);

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "layout");

class BSString {
public:
    const char* c_str() const
    {
        return data ? data : "";
    }

    // BSString::Set: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence) OBSERVED; name only,
    // the callee at RVA 0x10d710 takes the string pointer, the source text and a length
    void Set(const char* a_text, std::uint32_t a_len);

    char*         data;      // 00
    std::uint16_t dataLen;   // 08
    std::uint16_t bufLen;    // 0A
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "layout");

class TESQuest;

// BSTEventSource, QuestStatus, QuestStatus::Event, ::Status, ::GetEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
template <class Event>
class BSTEventSource {
public:
    void SendEvent(const Event* a_event);
};

struct QuestStatus {
    enum Status : std::int32_t {
        kCompleted = 0,
        kStarted = 1,
        kReseted = 2
    };

    struct Event {
        TESQuest* quest;   // 00
        Status    status;  // 08
    };

    static BSTEventSource<Event>* GetEventSource();
};

class BGSBaseAlias {
public:
    virtual ~BGSBaseAlias();              // 00
    virtual void        Unk01();          // 01
    virtual void        Unk02();          // 02
    virtual const void* GetAliasObject();  // 03

    void*         aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
};

extern void* g_aliasObjectType_31e0190;
extern std::uint32_t g_nullHandle219e55c;
void Function3df830(void* a_container, const std::uint32_t* a_id, std::uint32_t* a_out);
std::uint32_t Function3dffb0(BGSBaseAlias* a_alias);

class QueuedPromoteQuestTask {
public:
    void Finish();
};

struct QUEST_DATA {
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "layout");

enum class QuestFlag : std::uint16_t {
    kRunOnce = 1 << 8
};

struct QUEST_STAGE_DATA {
    std::uint16_t index;  // 00
    std::uint8_t flags;   // 02
    std::uint8_t unk03[5];
};
static_assert(sizeof(QUEST_STAGE_DATA) == 0x8, "quest stage data size");

class TESQuestStage {
public:
    QUEST_STAGE_DATA data;
};

struct LoadFormState {
    std::uint8_t padding00[0x15];  // 00
    std::uint8_t unk15;           // 15
    std::uint8_t unk16;           // 16
};
LoadFormState* Function3e1610(TESQuestStage* a_stage, std::uint8_t a_type);

// Open-addressed entry of the alias table at this+0xA0: a 32-bit key, the data pointer and the
// link to the next entry of the same bucket.
struct QuestScatterEntry {
    std::uint32_t       key;        // 00
    std::uint32_t       unknown04;  // 04
    void*               value;      // 08
    QuestScatterEntry*  next;       // 10
};
static_assert(sizeof(QuestScatterEntry) == 0x18, "scatter entry size");

// Members of the alias table at this+0xA0 read by the lookup at RVA 0x3d8610.
struct QuestScatterTable {
    std::uint8_t        pad00[0x0C];  // 00
    std::uint32_t       capacity;     // 0C
    std::uint8_t        pad10[0x08];  // 10
    QuestScatterEntry*  sentinel;     // 18
    std::uint8_t        pad20[0x08];  // 20
    QuestScatterEntry*  entries;      // 28
};
static_assert(sizeof(QuestScatterTable) == 0x30, "scatter table size");
class BGSQuestInstanceText {
public:
    void Function399b60(std::uint16_t a_index, bool a_flag);

    std::uint32_t id;  // 00
};

class TESQuest : public BGSStoryManagerTreeForm {
public:
    struct StageEntry {
        TESQuestStage* stage;
        StageEntry* next;
    };

    TESQuest();
    ~TESQuest() override;  // 00

    void          InitializeData() override;                       // 04
    void          FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11
    const char*   GetFormEditorID() const override;                // 32
    TESCondition* QConditions() override;                          // 3D
    TESQuestStage* FindStage(std::uint16_t a_index) const;
    std::uint16_t  Function3d0aa0(LoadFormState* a_state);
    std::uint32_t* Function3d8590(std::uint32_t* a_out, std::uint32_t a_aliasID);
    void           Function3d8bd0(std::uint16_t a_index, bool a_flag);
    void           Function3d03d0(bool a_enabled);
    void           CompleteQuest(bool a_completed);
    void           Function3d3100();
    BGSBaseAlias*  Function3d32d0(std::uint32_t a_aliasID);
    void           Function3d33c0();
    void           Function3db180();
    static void    Function3d8900();
    std::int32_t   Function382a60();
    void*          Function3d8610(std::uint32_t a_aliasID);
    void           Function3d8d30(BSString* a_out, std::uint16_t a_index, bool a_flag);

    // members
    std::uint8_t            unk28[0x10];      // 28
    BSTArray<BGSQuestInstanceText*> instanceData;  // 38
    std::uint32_t           currentInstanceID;  // 50
    std::uint32_t           pad054;           // 54
    BSTArray<BGSBaseAlias*> aliases;          // 58
    std::uint8_t            unk70[0x30];      // 70
    QuestScatterTable       aliasTable;       // A0
    BSReadWriteLock         readLock;         // D0
    QUEST_DATA              data;             // D8
    std::uint32_t           eventID;          // E0
    std::uint32_t           pad0E4;           // E4
    StageEntry              executedStages;   // E8
    std::uint8_t            unkF8[0x10];       // F8
    TESCondition            objConditions;    // 108
    std::uint8_t            unk110[0x110];    // 110
    void*                   unk220;           // 220
    std::uint16_t           currentStage;     // 228
    bool                    alreadyRun;       // 22A
    std::uint8_t            pad22B;           // 22B
    std::uint32_t           pad22C;           // 22C
    BSString                formEditorID;     // 230
    const void*             startEventData;   // 240
    QueuedPromoteQuestTask* promoteTask;      // 248
    BSTArray<std::uint32_t> promotedRefs;     // 250
};
static_assert(sizeof(TESQuest) == 0x268, "layout");
