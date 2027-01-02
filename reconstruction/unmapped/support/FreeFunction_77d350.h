// Source exposure: mixed (the pinned image listing; community declarations; sibling code through the merged project headers).
// Code origin: original reconstruction from the pinned image listing; the list bodies follow the merged bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function77d350, FormBase_77d350, Actor_77d350, ActorProcess_77d350, ActorBase_77d350, ExtraDataList_77d350, ActorHandles_77d350, ProcessLists_77d350, LinkedRefHandle_77d350, LinkedRefs_77d350, SimpleList_77d350, ActorHandle_77d350, ActorPtr_77d350, DeadActors_77d350, their members, parameters and constants, and the g_ names: GUESS(low) STANDIN; member places from the listing, member names partly after CommonLibSSE-NG and the merged skyrim/ai/ProcessLists_219e570.h
// SimpleList_77d350::RemoveAll, SimpleList_77d350::AddTail, SimpleList_77d350::IsEmpty: SIBLING(fo4-private@1b765c70, author-permission) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as labelled in the merged bscore/BSSimpleList.h
// Adapted bodies: SimpleList_77d350 from the merged bscore/BSSimpleList.h (RemoveAll and the destructor after fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66 and :49); BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor_77d350;

// A singly linked list. Every node is a list itself, and the first item sits in the list object. The merged list has the same bodies inside
// the class.
template <class T>
class SimpleList_77d350
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_ptr, std::size_t a_size) { ::operator delete(a_ptr, a_size); }

    SimpleList_77d350() : item(), next(nullptr) {}
    explicit SimpleList_77d350(const T& a_item) : item(a_item), next(nullptr) {}
    ~SimpleList_77d350();  // own body at 0x78b520, which the nodes of the lists of pointers share

    bool IsEmpty() const { return !next && !item; }

    void AddTail(const T& a_item);
    // The callback, when given, takes the nodes over.
    void RemoveAll(void (*a_delete)(SimpleList_77d350*, void*) = nullptr, void* a_data = nullptr);

    T                  item;  // 00
    SimpleList_77d350* next;  // 08
};

// Puts the item behind the last node, or into the last node while that is empty; an empty item is not stored.
template <class T>
inline void SimpleList_77d350<T>::AddTail(const T& a_item)
{
    if (a_item) {
        SimpleList_77d350* last = this;
        while (last->next) {
            last = last->next;
        }
        if (last->item) {
            last->next = new SimpleList_77d350(a_item);
        } else {
            last->item = a_item;
        }
    }
}

// Drops every node after the first and empties the first item.
template <class T>
inline void SimpleList_77d350<T>::RemoveAll(void (*a_delete)(SimpleList_77d350*, void*), void* a_data)
{
    while (next) {
        SimpleList_77d350* const following = next->next;
        next->next = nullptr;
        if (a_delete) {
            a_delete(next, a_data);
        } else {
            delete next;
        }
        next = following;
    }
    item = T();
}

template <class T>
inline SimpleList_77d350<T>::~SimpleList_77d350()
{
    RemoveAll();
}

// The part of an actor that runs its behaviour.
class ActorProcess_77d350
{
public:
    std::uint32_t GetFadeState() const;                // callee at 0x6fe000
    float         Function6f6fa0() const;              // callee at 0x6f6fa0; guess: a time, below zero when unset
    void          Function6fe110(Actor_77d350* a_actor);  // callee at 0x6fe110; starts the fade-out
};

// The form an actor is made from.
class ActorBase_77d350
{
public:
    // guess: there is only one such person in the game
    bool IsUnique() const { return (baseFlags >> 5) & 1; }

    std::uint8_t  unk00[0x38];  // 00
    std::uint32_t baseFlags;    // 38
};
static_assert(offsetof(ActorBase_77d350, baseFlags) == 0x38, "ActorBase_77d350::baseFlags offset");

class ExtraDataList_77d350
{
public:
    static constexpr std::uint32_t kFromAlias = 0x88;

    bool HasExtraData(std::uint32_t a_type) const;  // callee at 0x2410c0

    void* unk00;  // 00
};

// A handle of a reference whose state follows that of the actor.
struct LinkedRefHandle_77d350
{
    explicit operator bool() const { return value != 0; }

    std::uint32_t value;  // 00
};
using LinkedRefs_77d350 = SimpleList_77d350<LinkedRefHandle_77d350>;

class FormBase_77d350
{
public:
    virtual ~FormBase_77d350();  // 00

    void*         unk08;       // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t formID;      // 14
    std::uint64_t unk18;       // 18
};
static_assert(sizeof(FormBase_77d350) == 0x20, "FormBase_77d350 size");

class Actor_77d350 : public FormBase_77d350, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kLifeStateDead = 2;
    static constexpr std::uint16_t kFadedOut = 1 << 3;

    // guess: form flag 21 marks actors the lists must not touch
    bool IsSkipped() const { return (formFlags >> 21) & 1; }

    std::int32_t       Function6af250();                              // callee at 0x6af250; 0 when fully simulated
    bool               Function2e5a50() const;                        // callee at 0x2e5a50; asks the extra data
    bool               HasQuestObject() const;                        // callee at 0x2e5a60
    bool               Function2e3c90() const;                        // callee at 0x2e3c90; tests a form flag
    ActorBase_77d350*  GetActorBase();                                // callee at 0x69dcd0
    LinkedRefs_77d350* GetEnableStateChildren();                      // callee at 0x3033d0
    void               Function1e6b60(std::uint16_t a_mask, bool a_set);  // callee at 0x1e6b60; sets or clears in-game form flags

    std::uint8_t         unk30[0x40];         // 30
    ExtraDataList_77d350 extraList;           // 70
    std::uint8_t         unk78[0x50];         // 78
    std::uint32_t        movementState : 21;  // C8
    std::uint32_t        lifeState : 4;       // C8
    std::uint32_t        unkC8 : 7;           // C8
    std::uint8_t         unkCC[0x2C];         // CC
    ActorProcess_77d350* currentProcess;      // F8
};
static_assert(offsetof(Actor_77d350, extraList) == 0x70, "Actor_77d350::extraList offset");
static_assert(offsetof(Actor_77d350, currentProcess) == 0xF8, "Actor_77d350::currentProcess offset");

using ActorHandle_77d350 = BSPointerHandle<Actor_77d350>;
using ActorPtr_77d350 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_77d350>>;
using DeadActors_77d350 = SimpleList_77d350<Actor_77d350*>;

// The heap array of handles that a process level keeps.
struct ActorHandles_77d350
{
    const ActorHandle_77d350& operator[](std::uint32_t a_index) const
    {
        const ActorHandle_77d350* const items = static_cast<const ActorHandle_77d350*>(data);
        return items[a_index];
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// The actors of the game by process level. Partial view.
struct ProcessLists_77d350
{
    static constexpr std::uint32_t kCrowd = 25;  // guess: from this many actors on a place is crowded

    std::uint8_t        unk00[0x1C];            // 00
    float               removeExcessDeadTimer;  // 1C
    void*               unk20[2];               // 20
    ActorHandles_77d350 highActorHandles;       // 30
};
static_assert(offsetof(ProcessLists_77d350, highActorHandles) == 0x30, "ProcessLists_77d350::highActorHandles offset");

// The values of six game settings: the time to the next check and the two counts a check needs, then the same for a crowded place.
extern float         g_removeDeadTime_20a9b78;          // rva: 0x20a9b78
extern std::uint32_t g_removeDeadCount_20a9b90;         // rva: 0x20a9b90
extern std::uint32_t g_removeDeadActors_20a9ba8;        // rva: 0x20a9ba8
extern float         g_crowdRemoveDeadTime_20a9bc0;     // rva: 0x20a9bc0
extern std::uint32_t g_crowdRemoveDeadCount_20a9bd8;    // rva: 0x20a9bd8
extern std::uint32_t g_crowdRemoveDeadActors_20a9bf0;   // rva: 0x20a9bf0

extern std::uint32_t g_count_323042c;  // rva: 0x323042c; guess: how many things of a kind are going on

void Function77d350(ProcessLists_77d350* a_lists, float a_delta);  // compared: 0x77d350
