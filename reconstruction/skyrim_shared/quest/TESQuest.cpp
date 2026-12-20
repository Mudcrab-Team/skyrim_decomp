// Source exposure: mixed (pinned image listing and labelled community declarations; CrashLogger PDB names; sibling decompilation code).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: none.
// TESQuest::FindStage, TESQuest::executedStages: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x3dfeb0 TESQuest::QConditions
// 0x3df9b0 TESQuest::GetFormEditorID
// 0x3d2870 TESQuest::FinishLoadGame
// 0x3ce410 TESQuest::InitializeData
// 0x3dedb0 TESQuest::~TESQuest
// 0x3d1b00 TESQuest::FindStage
// 0x3d0aa0 TESQuest::Function3d0aa0
// 0x3d8590 TESQuest::Function3d8590
// 0x3d8bd0 TESQuest::Function3d8bd0
// 0x3d33c0 TESQuest::Function3d33c0
// 0x3d03d0 TESQuest::Function3d03d0
// 0x3d0630 TESQuest::CompleteQuest
// 0x3d3100 TESQuest::Function3d3100
#include "TESQuest.h"
#include <cstddef>
#include <intrin.h>

// Helpers of the instance-text registration path, named by the RVA they are called at.
BGSQuestInstanceText* Function_399350(TESQuest* a_quest, std::uint32_t a_id);

namespace {
// Allocator functor of the instance array and the append operation it drives.
// IAllocatorFunctor, ArrayAppendBase::AppendIndex: GUESS(low) STANDIN; shapes read from the listing.
class IAllocatorFunctor {
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minimumCount, std::uint32_t a_frontCount,
                            std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                            std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

class AllocatorFunctor3d0220 : public IAllocatorFunctor {
public:
    AllocatorFunctor3d0220(void* a_array) :
        array(a_array)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimumCount, std::uint32_t a_frontCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                    std::uint32_t a_elementSize) override;
    void Deallocate() override;
    ~AllocatorFunctor3d0220() override {}

    void* array;  // 08
};

struct ArrayAppendBase {
    std::uint32_t size;  // 00

    std::uint32_t AppendIndex(IAllocatorFunctor& a_allocator, std::uint32_t a_capacity,
                              std::uint32_t a_elementSize);
};
}

// Append one element through the allocator functor and store it at the returned index.
template <class T>
void BSTArray<T>::push_back(T a_item)
{
    std::uint32_t index;
    {
        AllocatorFunctor3d0220 functor(this);
        index = reinterpret_cast<ArrayAppendBase*>(&size)->AppendIndex(functor, capacity, sizeof(T));
    }
    if (index != static_cast<std::uint32_t>(-1)) {
        data[index] = a_item;
    }
}
// Take the read lock, publish the null handle and ask the alias container for the reference.
std::uint32_t* TESQuest::Function3d8590(std::uint32_t* a_out, std::uint32_t a_aliasID)
{
    BSReadLockGuard lock(readLock);
    *a_out = g_nullHandle219e55c;
    Function3df830(&unk70, &a_aliasID, a_out);
    return a_out;
}

// Find the instance data entry for the current instance and forward the call to it.
void TESQuest::Function3d8bd0(std::uint16_t a_index, bool a_flag)
{
    const std::uint32_t   instanceID = currentInstanceID;
    BGSQuestInstanceText* instance  = nullptr;
    for (std::uint32_t i = 0; i < instanceData.size && !instance; ++i) {
        BGSQuestInstanceText* entry = instanceData.data[i];
        if (entry && entry->id == instanceID) {
            instance = entry;
        }
    }
    if (instance) {
        instance->Function399b60(a_index, a_flag);
    }
}

// Console message producer behind RVA 0x9364b0: the message type, its text, the quest and a flag.
// ShowQuestMessage: CRASHLOGGER_PDB(59818@2026.10.24)
void ShowQuestMessage(std::uint32_t a_messageType, void* a_text, TESQuest* a_quest, std::uint32_t a_flag);

namespace {
// Test one bit of the 16-bit quest flag word.
bool QuestFlagBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
}

// Toggle the quest's running state: enable the quest (and queue its start message) or clear it.
void TESQuest::Function3d03d0(bool a_enabled)
{
    std::uint16_t flags = data.flags;
    if (a_enabled) {
        // Already completed (bit 1) or failed (bit 6): nothing to do.
        if (QuestFlagBit(flags, 1)) {
            return;
        }
        if ((flags & 0x40) != 0) {
            return;
        }
        data.flags = flags | 0x42;
        const auto vtable = *reinterpret_cast<void***>(this);
        reinterpret_cast<void(__fastcall*)(TESQuest*, std::uint32_t)>(vtable[0x50 / 8])(this, 2);
        if (data.questType == 6) {
            return;
        }
        const auto memberVtable = *reinterpret_cast<void***>(&unk28[0]);
        void*      text = reinterpret_cast<void*(__fastcall*)(void*)>(memberVtable[0x28 / 8])(&unk28[0]);
        ShowQuestMessage(0x10, text, this, 0);
        data.flags &= 0xF7FF;
        return;
    }
    if ((flags & 0x40) == 0) {
        return;
    }
    data.flags = flags & 0xFFBF;
    const auto vtable = *reinterpret_cast<void***>(this);
    reinterpret_cast<void(__fastcall*)(TESQuest*, std::uint32_t)>(vtable[0x50 / 8])(this, 2);
}

// Set or clear the completed bit and announce the new quest status.
void TESQuest::CompleteQuest(bool a_completed)
{
    std::uint16_t flags = data.flags;
    std::uint16_t completed = flags & 0x2;
    QuestStatus::Event event;
    if (a_completed) {
        if (completed) {
            return;
        }
        data.flags = flags | 0x2;
        const auto vtable = *reinterpret_cast<void***>(this);
        reinterpret_cast<void(__fastcall*)(TESQuest*, std::uint32_t)>(vtable[0x50 / 8])(this, 2);

        event.quest = this;
        event.status = QuestStatus::kCompleted;
        QuestStatus::GetEventSource()->SendEvent(&event);

        if (data.questType == 6) {
            return;
        }
        const auto memberVtable = *reinterpret_cast<void***>(&unk28[0]);
        void*      text = reinterpret_cast<void*(__fastcall*)(void*)>(memberVtable[0x28 / 8])(&unk28[0]);
        ShowQuestMessage(0xF, text, this, 0);
        data.flags &= 0xF7FF;
        return;
    }
    if (!completed) {
        return;
    }
    data.flags = flags & 0xFFFD;
    const auto vtable = *reinterpret_cast<void***>(this);
    reinterpret_cast<void(__fastcall*)(TESQuest*, std::uint32_t)>(vtable[0x50 / 8])(this, 2);

    event.quest = this;
    event.status = QuestStatus::kReseted;
    QuestStatus::GetEventSource()->SendEvent(&event);
}
// Find the executed stage whose helper result is the given state and return its index.
std::uint16_t TESQuest::Function3d0aa0(LoadFormState* a_state)
{
    StageEntry* entry = &executedStages;
    while (entry) {
        if (!entry->next && !entry->stage) {
            break;
        }
        TESQuestStage* stage = entry->stage;
        if (a_state == Function3e1610(stage, a_state->unk15)) {
            return stage->data.index;
        }
        entry = entry->next;
    }
    return 0;
}

// Find the alias with the given ID and keep it when its object is of the expected type.
BGSBaseAlias* TESQuest::Function3d32d0(std::uint32_t a_aliasID)
{
    BGSBaseAlias* alias = nullptr;
    for (std::uint32_t index = 0; index < aliases.size; ++index) {
        BGSBaseAlias* candidate = aliases.data[index];
        if (candidate && candidate->aliasID == a_aliasID) {
            alias = candidate;
            break;
        }
    }
    BGSBaseAlias* result = nullptr;
    if (alias) {
        result = (*(const void**)alias->GetAliasObject() == g_aliasObjectType_31e0190) ? alias : nullptr;
    }
    return result;
}

// Flag bit the alias pass maintains for an alias whose id another alias also resolves to.
namespace {
constexpr std::uint32_t kAliasDuplicateFlag = 0x800;
}

// Walk every alias and keep the duplicate-id flag of its flag word in step with the alias array.
void TESQuest::Function3d33c0()
{
    if (aliases.size == 0) {
        return;
    }

    BGSBaseAlias** aliasIt = aliases.data;
    BGSBaseAlias** aliasEnd = aliasIt + aliases.size;
    for (; aliasIt != aliasEnd; ++aliasIt) {
        BGSBaseAlias* alias = *aliasIt;
        bool found = false;

        std::uint32_t count = aliases.size;
        if (count != 0) {
            BGSBaseAlias** candidateIt = aliases.data;
            BGSBaseAlias** candidateEnd = candidateIt + count;
            for (; candidateIt != candidateEnd; ++candidateIt) {
                BGSBaseAlias* candidate = *candidateIt;
                if (candidate && Function3dffb0(candidate) == alias->aliasID) {
                    found = true;
                    break;
                }
            }
        }

        const std::uint32_t flags = alias->flags;
        alias->flags = found ? (flags | kAliasDuplicateFlag) : (flags & ~kAliasDuplicateFlag);
    }
}
// Find a stage by index in the quest's executed stage list.
TESQuestStage* TESQuest::FindStage(std::uint16_t a_index) const
{
    for (auto* entry = &executedStages; entry; entry = entry->next) {
        TESQuestStage* stage = entry->stage;
        if (stage && stage->data.index == a_index) {
            return stage;
        }
    }
    return nullptr;
}

// Not compared: defined so that this unit emits the vftable and with it the deleting destructor.
TESQuest::TESQuest()
{
}

TESCondition* TESQuest::QConditions()
{
    return &objConditions;
}

const char* TESQuest::GetFormEditorID() const
{
    return formEditorID.c_str();
}

void TESQuest::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::FinishLoadGame(a_buf);
    if (promoteTask) {
        promoteTask->Finish();
    }
}

void TESQuest::InitializeData()
{
    eventID = 0xFFFFFFFF;
    data.flags |= static_cast<std::uint16_t>(QuestFlag::kRunOnce);
    currentStage = 0;
    startEventData = nullptr;
    currentInstanceID = 0;
    alreadyRun = false;
}

// Register a fresh instance-text entry for the next instance id and notify the form.

// The teardown behind RVA 0x3d8900 works on a counted object whose vtable sits 0x20 bytes into the
// target and whose 0x3FF-masked count word sits at +0x28, plus a bare 32-bit reference handle.
namespace tesquest_3d8900 {

// CountedBase, CountedPrefix, CountedTarget, CountedPointer, Handle, CreateHandle, FreeHandle,
// ResetGlobalHandle, g_quest31e05a0, g_questHandle31e05b4, g_ref31e0778: GUESS(low) STANDIN; the
// listing only fixes the call sites and the addresses (0x31e05a0, 0x31e05b4, 0x31e0778)

// Prefix of the target object; the counted base follows it at +0x20. The prefix is polymorphic so
// that it, not the counted base, becomes the primary base at offset zero.
struct CountedPrefix {
    virtual ~CountedPrefix();
    std::uint8_t pad08[0x18];  // 08
};

class CountedBase {
public:
    virtual ~CountedBase();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Shared count word across threads, so the increment must be atomic.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // Shared count word across threads, so the decrement must be atomic.
        // The low ten bits share the word with the handle count of the same object.
        if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

struct CountedTarget : CountedPrefix, CountedBase {
};

template <class T>
class CountedPointer {
public:
    CountedPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr{ nullptr };
};

struct Handle {
    std::uint32_t value;  // 00
};

// Handle producers of the reference-handle manager; the listing only fixes the RVAs.
Handle* CreateHandle(void* a_object, Handle* a_out);
void    FreeHandle(Handle* a_handle);
void    ResetGlobalHandle(std::uint32_t* a_handle);

}

// Quest pointer published by the initializer at RVA 0x3d86b0: a raw pointer and the handle beside it.
extern void* g_quest31e05a0;
extern std::uint32_t g_questHandle31e05b4;
// Owned reference pointer to the object created by the same initializer.
extern tesquest_3d8900::CountedPointer<tesquest_3d8900::CountedTarget> g_ref31e0778;

// Withdraw the published quest, drop its handle, then release the owned reference pointer.
void TESQuest::Function3d8900()
{
    if (g_quest31e05a0) {
        g_quest31e05a0 = nullptr;
        tesquest_3d8900::ResetGlobalHandle(&g_questHandle31e05b4);
        g_questHandle31e05b4 = g_nullHandle219e55c;
    }
    if (g_ref31e0778._ptr) {
        tesquest_3d8900::Handle handle;
        tesquest_3d8900::FreeHandle(tesquest_3d8900::CreateHandle(g_ref31e0778._ptr, &handle));
    }
    g_ref31e0778 = nullptr;
}

// Function3e19b0, Function39b500: GUESS(low) STANDIN; the two stage walkers called by RVA
// with a kind)
void Function3e19b0(TESQuestStage* a_stage, TESQuest* a_quest, bool a_flag);
void Function39b500(TESQuestStage* a_stage, std::uint32_t a_kind);

// Visit every executed stage and both later stage lists of the quest.
std::int32_t TESQuest::Function382a60()
{
    for (StageEntry* entry = &executedStages; entry && (entry->next || entry->stage);
         entry = entry->next) {
        Function3e19b0(entry->stage, this, true);
    }
    for (StageEntry* entry = reinterpret_cast<StageEntry*>(&unkF8[0]);
         entry && (entry->next || entry->stage); entry = entry->next) {
        TESQuestStage* stage = entry->stage;
        Function39b500(stage, 1);
        Function39b500(stage, 3);
    }
    return 1;
}

// Hash producer used by the alias-table lookup at RVA 0x3d8610: GUESS(low) STANDIN; the listing
// only fixes the call shape (an out pointer and the alias id).
void Function_ce2570(std::uint32_t* a_out, std::uint32_t a_key);

// Look up the alias data pointer for the given id in the table beside the alias lock.
void* TESQuest::Function3d8610(std::uint32_t a_aliasID)
{
    BSReadLockGuard lock(readLock);
    void* result = nullptr;
    std::uint32_t hash;
    Function_ce2570(&hash, a_aliasID);
    if (aliasTable.entries) {
        QuestScatterEntry* entry = &aliasTable.entries[hash & (aliasTable.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_aliasID) {
                    result = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != aliasTable.sentinel);
        }
    }
    return result;
}

// Stage-text producer used by RVA 0x3d8d30: GUESS(low) STANDIN; the listing only fixes the shape
// (a form state and the quest, returning the text stored on the caller's string).
const char* Function3e1cd0(LoadFormState* a_state, TESQuest* a_quest);

// Find the executed stage with the given index and publish the text selected by the flag.
void TESQuest::Function3d8d30(BSString* a_out, std::uint16_t a_index, bool a_flag)
{
    a_out->Set(nullptr, 0);
    for (StageEntry* entry = &executedStages; entry; entry = entry->next) {
        TESQuestStage* stage = entry->stage;
        if (stage && stage->data.index == a_index) {
            LoadFormState* state = Function3e1610(stage, a_flag);
            if (!state) {
                return;
            }
            if (state->unk16 == 0) {
                return;
            }
            a_out->Set(Function3e1cd0(state, this), 0);
            return;
        }
    }
}

// Instance teardown helpers behind RVA 0x398e80 and the memory free behind RVA 0x15a743c.
// Function_398e80, Function_15a743c: GUESS(low) STANDIN
void Function_398e80(BGSQuestInstanceText* a_instance);
void Function_15a743c(void* a_ptr, std::size_t a_size);
// Array element shift behind RVA 0xce0980; named by the RVA it is called at.
void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last,
                           std::uint32_t a_count, std::uint32_t a_stride);

// Find the instance text for the current instance, tear it down and drop it from the array.
void TESQuest::Function3d3100()
{
    for (std::uint32_t i = 0; i < instanceData.size; ++i) {
        BGSQuestInstanceText* instance = instanceData.data[i];
        if (instance && instance->id == currentInstanceID) {
            Function_398e80(instance);
            Function_15a743c(instance, 0x40);
            BGSQuestInstanceText** data = instanceData.data;
            if (instanceData.size == 1) {
                if (data) {
                    instanceData.size = 0;
                }
            } else {
                RemoveElements_ce0980(&instanceData.size, data, i, i + 1,
                                       instanceData.size - i - 1, sizeof(BGSQuestInstanceText*));
                --instanceData.size;
            }
            i = instanceData.size;
        }
    }
}
