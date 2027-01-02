// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers through bscore/BSSpinLock.h; merged units; the pinned image listing).
// Code origin: written from the pinned image listing; the member layout follows the merged unmapped/support/FreeFunction_560820.h.
// SavedObject_561fd0, SavedObjectPtr_561fd0, ActorHandle_561fd0, LoadedActor_561fd0, FormData_561fd0, GameBuffer_561fd0, FormBuffer_561fd0, SpinLockGuard_561fd0, Timer_561fd0, ArrayCursor_561fd0, PointerArray_561fd0, AimController_561fd0, Area_561fd0, AreaArray_561fd0, TargetSelector_561fd0, Group_561fd0, GroupManager_561fd0, State_561fd0, Inventory_561fd0, Blackboard_561fd0, Behavior_561fd0, Controller_561fd0, all their members, g_groupManager_561fd0, LoadActorHandle_561fd0, LoadObject_561fd0, kNoIndex_561fd0, Function561fd0: GUESS(low)
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"

struct Controller_561fd0;

// Stored in place of an index when no element is selected.
constexpr std::uint32_t kNoIndex_561fd0 = 0xFFFFFFFF;

// A counted combat object that the save can hold.
struct SavedObject_561fd0
{
    virtual ~SavedObject_561fd0();  // 00
    virtual void DeleteThis();      // 01

    void IncRef()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // The last owner to leave deletes the object.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(SavedObject_561fd0) == 0x10, "SavedObject_561fd0 size");

// Owns one reference to a combat object.
template <class T>
struct SavedObjectPtr_561fd0
{
    SavedObjectPtr_561fd0(T* a_object) : object(a_object)
    {
        if (object) {
            object->IncRef();
        }
    }

    SavedObjectPtr_561fd0(const SavedObjectPtr_561fd0& a_other)
    {
        T* const shared = a_other.object;
        if (shared) {
            shared->IncRef();
        }
        object = shared;
    }

    ~SavedObjectPtr_561fd0()
    {
        if (object) {
            object->DecRef();
        }
    }

    SavedObjectPtr_561fd0& operator=(T* a_object)
    {
        T* const old = object;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRef();
            }
            object = a_object;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    operator T*() const { return object; }
    T* operator->() const { return object; }

    T* object;  // 00
};

// Names an actor without keeping it alive.
struct ActorHandle_561fd0
{
    ActorHandle_561fd0& operator=(const ActorHandle_561fd0& a_other)
    {
        value = a_other.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

struct LoadedActor_561fd0
{
    ActorHandle_561fd0 GetHandle();  // callee at 0x687400
};

// The record of the form that is loaded.
struct FormData_561fd0
{
    LoadedActor_561fd0* GetActor();  // callee at 0x637520

    std::uint32_t formID;  // 00
};

// The saved game that is read.
struct GameBuffer_561fd0
{
    virtual ~GameBuffer_561fd0();  // 00

    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    std::uint32_t LoadCount();                                                                      // callee at 0x637e10

    // Reads one plain value.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(GameBuffer_561fd0) == 0x28, "GameBuffer_561fd0 size");

struct FormBuffer_561fd0 : GameBuffer_561fd0, FormData_561fd0
{
};

void                LoadActorHandle_561fd0(GameBuffer_561fd0* a_buffer, ActorHandle_561fd0* a_handle);  // callee at 0x442b40
SavedObject_561fd0* LoadObject_561fd0(GameBuffer_561fd0* a_buffer);                                // callee at 0x855090

// Takes a spin lock and gives it back at the end of the scope.
struct SpinLockGuard_561fd0
{
    explicit SpinLockGuard_561fd0(BSSpinLock* a_lock);  // callee at 0x199fa0

    ~SpinLockGuard_561fd0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};
static_assert(sizeof(SpinLockGuard_561fd0) == 0x08, "SpinLockGuard_561fd0 size");

struct Timer_561fd0
{
    void LoadGame(GameBuffer_561fd0* a_buffer);  // callee at 0x736f20

    float start;     // 00
    float duration;  // 04
};

// A place in an engine array: its storage and the index of the element.
template <class T>
struct ArrayCursor_561fd0
{
    T& operator*() const { return data[index]; }

    T*            data;   // 00
    std::uint32_t index;  // 08
};

// An engine array of plain pointers.
template <class T>
struct PointerArray_561fd0
{
    bool Allocate(std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_size, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_elementSize);  // callee at 0xce0d50

    // Changes the element count; new slots stay unset. The count is left alone when there is no memory.
    void Resize(std::uint32_t a_size)
    {
        if (a_size != 0 && a_size != size && a_size > capacity) {
            bool grown;
            if (capacity == 0) {
                grown = Allocate(a_size, sizeof(T*));
            } else {
                grown = Reallocate(a_size, size, 0, 0, sizeof(T*));
            }
            if (!grown) {
                return;
            }
        }
        size = a_size;
    }

    T*& operator[](std::uint32_t a_index)
    {
        const ArrayCursor_561fd0<T*> cursor = { data, a_index };
        return *cursor;
    }

    T**           data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

struct AimController_561fd0 : SavedObject_561fd0
{
    std::uint64_t      unk10[3];    // 10
    Controller_561fd0* controller;  // 28
};
static_assert(offsetof(AimController_561fd0, controller) == 0x28, "AimController_561fd0::controller offset");

struct Area_561fd0 : SavedObject_561fd0
{
    Controller_561fd0* controller;  // 10
};
static_assert(offsetof(Area_561fd0, controller) == 0x10, "Area_561fd0::controller offset");

struct TargetSelector_561fd0 : SavedObject_561fd0
{
    Controller_561fd0* controller;  // 10
};
static_assert(offsetof(TargetSelector_561fd0, controller) == 0x10, "TargetSelector_561fd0::controller offset");

// An engine array that owns its areas.
struct AreaArray_561fd0
{
    void Resize(std::uint32_t a_size);  // callee at 0x565370

    SavedObjectPtr_561fd0<Area_561fd0>& operator[](std::uint32_t a_index)
    {
        const ArrayCursor_561fd0<SavedObjectPtr_561fd0<Area_561fd0>> cursor = { data, a_index };
        return *cursor;
    }

    SavedObjectPtr_561fd0<Area_561fd0>* data;      // 00
    std::uint32_t                       capacity;  // 08
    std::uint32_t                       unk0C;     // 0C
    std::uint32_t                       size;      // 10
    std::uint32_t                       unk14;     // 14
};

struct Group_561fd0;

struct GroupManager_561fd0
{
    Group_561fd0* GetGroup(std::uint32_t a_id);  // callee at 0x8541f0
};
extern GroupManager_561fd0* g_groupManager_561fd0;  // data at 0x3254a78

struct State_561fd0
{
    void LoadGame(FormBuffer_561fd0* a_buffer);  // callee at 0x857470
};

struct Inventory_561fd0
{
    void LoadGame(FormBuffer_561fd0* a_buffer);  // callee at 0x825900
};

struct Blackboard_561fd0
{
    void LoadGame(FormBuffer_561fd0* a_buffer);  // callee at 0x810590
};

struct Behavior_561fd0
{
    void LoadGame(FormBuffer_561fd0* a_buffer);  // callee at 0x86e7a0
};

// What steers one actor in combat.
struct Controller_561fd0
{
    Group_561fd0*                                group;             // 00
    State_561fd0*                                state;             // 08
    Inventory_561fd0*                            inventory;         // 10
    Blackboard_561fd0*                           blackboard;        // 18
    Behavior_561fd0*                             behavior;          // 20
    ActorHandle_561fd0                           attackerHandle;    // 28
    ActorHandle_561fd0                           targetHandle;      // 2C
    ActorHandle_561fd0                           previousTarget;    // 30
    bool                                         flag34;            // 34
    bool                                         flag35;            // 35
    std::uint64_t                                unk38;             // 38
    bool                                         flag40;            // 40
    bool                                         flag41;            // 41
    bool                                         flag42;            // 42
    bool                                         flag43;            // 43
    Timer_561fd0                                 timer44;           // 44
    std::uint32_t                                value4C;           // 4C
    PointerArray_561fd0<AimController_561fd0>    aimControllers;    // 50
    BSSpinLock                                   aimLock;           // 68
    AimController_561fd0*                        currentAim;        // 70
    AimController_561fd0*                        previousAim;       // 78
    AreaArray_561fd0                             areas;             // 80
    Area_561fd0*                                 currentArea;       // 98
    PointerArray_561fd0<TargetSelector_561fd0>   targetSelectors;   // A0
    SavedObjectPtr_561fd0<TargetSelector_561fd0> currentSelector;   // B8
    TargetSelector_561fd0*                       previousSelector;  // C0
};
static_assert(offsetof(Controller_561fd0, attackerHandle) == 0x28, "Controller_561fd0::attackerHandle offset");
static_assert(offsetof(Controller_561fd0, flag40) == 0x40, "Controller_561fd0::flag40 offset");
static_assert(offsetof(Controller_561fd0, aimControllers) == 0x50, "Controller_561fd0::aimControllers offset");
static_assert(offsetof(Controller_561fd0, currentArea) == 0x98, "Controller_561fd0::currentArea offset");
static_assert(offsetof(Controller_561fd0, previousSelector) == 0xC0, "Controller_561fd0::previousSelector offset");

void Function561fd0(Controller_561fd0* a_controller, FormBuffer_561fd0* a_buffer);  // compared: 0x561fd0
