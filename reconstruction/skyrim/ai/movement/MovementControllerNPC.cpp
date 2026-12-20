// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image and pinned community declarations.
// Source exposure: mixed (local binary analysis and pinned community declarations).
// Code origin: original reconstruction from the pinned image and community declarations.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// AutoMemContext::AutoMemContext, ~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x796460 MovementControllerNPC::Function796460
// 0x7964d0 MovementControllerNPC::Function7964d0
// 0x796ac0 MovementControllerNPC::Unk_0F
// 0x796ad0 MovementControllerNPC::Unk_10
// 0x798770 MovementControllerNPC::Function798770
// 0x798880 MovementControllerNPC::Function798880
// 0x798900 MovementControllerNPC::Function798900
// 0x797d30 MovementControllerNPC::Function797d30
// 0x797ee0 MovementControllerNPC::Function797ee0
// 0x797f80 MovementControllerNPC::Function797f80
// 0x798020 MovementControllerNPC::Function798020
// 0x797c60 MovementControllerNPC::Function797c60
// 0x798fa0 MovementControllerNPC::Unk_14
// 0x798ef0 MovementControllerNPC::Function798ef0
// 0x798e20 MovementControllerNPC::Function798e20
// 0x1215420 MovementControllerNPC::Function1215420
// 0x12154f0 MovementControllerNPC::Function12154f0
// 0x12155c0 Function12155C0
// 0x795c60 MovementControllerNPC::Function795c60
// 0x795d90 MovementControllerNPC::Function795d90
// 0x798d30 MovementControllerNPC::Function798d30
#include "MovementControllerNPC.h"

#include <intrin.h>

void MovementControllerNPC::Function798450()
{
    if (!Function1214580(this, movementContext)) {
        return;
    }

    const bool selected = Function11D69F0(Unk_05());

    if (unknown1C0 != 0x0E) {
        MovementEventTarget* target = Unk_03(&movementEventFilter);
        if (target != nullptr) {
            target->SetFlag(!selected);
        }
    }

    unknown1C0 = 0x2;
}

void MovementControllerNPC::Function796460()
{
    if (unknown0A0 && unknown0A1) {
        return;
    }

    const MovementLinkTarget* link = unknown090;
    const void* eventType = (link->unknown1F8 != nullptr && Function673b40(const_cast<MovementLinkTarget*>(link))) ? movementEventTypeA : movementEventTypeB;

    if (Function1213890(static_cast<MovementOwner*>(this), eventType)) {
        unknown0A0 = true;
        unknown0A1 = true;
    }
}

std::uint8_t MovementControllerNPC::Unk_0F()
{
    return unknown1C5;
}

void MovementControllerNPC::Function7964d0()
{
    if (unknown0A0 && !unknown0A1) {
        return;
    }

    const MovementLinkTarget* link = unknown090;
    const void* eventType = (link->unknown1F8 != nullptr && Function673b40(const_cast<MovementLinkTarget*>(link))) ? movementEventTypeA : movementEventTypeB;

    if (Function1213890(static_cast<MovementOwner*>(this), eventType)) {
        unknown0A0 = true;
        unknown0A1 = false;
    }

    unknown08.Unk_04();
}

// AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the allocation-context scope guard.
// g_memoryContext_tls_0x768: GUESS(low); the thread's allocation context at TLS offset
// 0x768, installed for a scope and restored on every exit.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = _saved;
    }

private:
    std::uint32_t _saved;
};

void MovementControllerNPC::Unk_10()
{
    AutoMemContext context(0x50);

    if (Function1214580(this, movementContextB)) {
        unknown1C0 = 0x6;
    }
}

void MovementControllerNPC::Function798770()
{
    if (!Function1214580(this, g_movementUnk3242370)) {
        return;
    }

    const bool selected = Function11D69F0(Unk_05());

    if (unknown1C0 != 0x0E) {
        MovementEventTarget* target = Unk_03(&movementEventFilter);
        if (target != nullptr) {
            target->SetFlag(!selected);
        }
    }

    unknown1C0 = 0x8;
}

void MovementControllerNPC::Function798880()
{
    if (!Function1214580(this, g_movementUnk3242330)) {
        return;
    }

    const bool selected = Function11D69F0(Unk_05());

    if (unknown1C0 != 0x0E) {
        MovementEventTarget* target = Unk_03(&movementEventFilter);
        if (target != nullptr) {
            target->SetFlag(!selected);
        }
    }

    unknown1C0 = 0xC;
}

void MovementControllerNPC::Function798900()
{
    if (!Function1214580(this, g_movementUnk3242328)) {
        return;
    }

    const bool selected = Function11D69F0(Unk_05());

    if (unknown1C0 != 0x0E) {
        MovementEventTarget* target = Unk_03(&movementEventFilter);
        if (target != nullptr) {
            target->SetFlag(!selected);
        }
    }

    unknown1C0 = 0xD;
}

// MovementSmartRef, MovementPtr: GUESS(low); ref-counted pointer released by
// the local guard in 0x797d30 (the count sits at +0x8 behind the vtable pointer).
class MovementSmartRef
{
public:
    virtual ~MovementSmartRef();  // 00

    std::int32_t DecRefCount()
    {
        // atomic refcount: the reference may be shared between threads
        return _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void AddRef()
    {
        // atomic refcount: the reference may be shared between threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    std::int32_t _refCount;  // 08
};

template <class T>
class MovementPtr
{
public:
    MovementPtr() : _ptr(nullptr) {}

    ~MovementPtr();

    T* Get() const { return _ptr; }

private:
    T* _ptr;
};

template <class T>
MovementPtr<T>::~MovementPtr()
{
    T* ptr = _ptr;
    if (ptr != nullptr && ptr->DecRefCount() == 0) {
        delete ptr;
    }
}

void MovementControllerNPC::Function797d30(const void* a_arg)
{
    Unk_01();

    MovementPtr<MovementSmartRef> ref;
    if (Function12155C0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(this) - 0x138), Function7A2B00(), &ref)) {
        Function7A2EC0(ref.Get(), a_arg);
    }
}

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function797ee0(const void* a_arg, float a_value)
{
    Unk_01();

    MovementPtr<MovementSmartRef> ref;
    if (Function12155C0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(this) - 0x138), Function7A2B00(), &ref)) {
        Function7A3020(ref.Get(), a_arg, a_value);
    }
}

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function797f80(float a_value1, float a_value2)
{
    Unk_01();

    MovementPtr<MovementSmartRef> ref;
    if (Function12155C0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(this) - 0x138), Function7A2B00(), &ref)) {
        Function7A3260(ref.Get(), a_value1, a_value2);
    }
}

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function798020(const void* a_arg, float a_value)
{
    Unk_01();

    MovementPtr<MovementSmartRef> ref;
    if (Function12155C0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(this) - 0x138), Function7A2B00(), &ref)) {
        Function7A3300(ref.Get(), a_arg, a_value);
    }
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// MovementLock, MovementLockGuard: GUESS(low); the re-entrant lock at +0x150 and its
// scoped guard. The owner thread id sits at +0x00 and the recursion count at +0x04.
class MovementLock
{
public:
    void Release()
    {
        _mm_lfence();  // serialise before reading the owner
        if (_threadId == ::GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _threadId = 0;
                _mm_mfence();  // publish the release before the count
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // drop the last reference
            } else {
                _InterlockedDecrement(&_lockCount);  // nested reference release
            }
        }
    }

    std::uint32_t _threadId;  // 00
    long          _lockCount; // 04
};

class MovementLockGuard
{
public:
    // noexcept: the EH data of 0x797c60 has a single IP-to-state entry, so the
    // constructor call is not modelled as throwing.
    MovementLockGuard(MovementLock* a_lock) noexcept;

    ~MovementLockGuard()
    {
        if (_lock != nullptr) {
            _lock->Release();
        }
    }

private:
    MovementLock* _lock;
};

// Code origin: original reconstruction from the pinned image listing
bool MovementControllerNPC::Function797c60(std::int32_t a_arg)
{
    MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown150));
    return Function798de0(&unknown158, a_arg, &unknown170);
}

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Unk_14(void* a_arg)
{
    if (static_cast<MovementThreadSource*>(a_arg)->GetOwningThreadId() != Function121A9C0()) {
        return;
    }

    MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown1A0));
    if (unknown1A8 > 0) {
        unknown1A8 = 0;
    }
}

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function798ef0(void* a_arg)
{
    MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown030));

    if (unknown098 != 0) {
        Function6A98A0(reinterpret_cast<void*>(unknown098), a_arg);
        reinterpret_cast<MovementControllerNPC*>(reinterpret_cast<std::uint8_t*>(this) - 0x120)->Unk_14(a_arg);
    }
}

// MovementArrayAllocatorFunctor, MovementArrayAppendBase, MovementPointerArray: GUESS(low); the
// allocator functor, the append helper at 0xce0a20 and the pointer array it appends to at +0x38.
class MovementArrayAllocatorFunctor
{
public:
    explicit MovementArrayAllocatorFunctor(void* a_allocator) : allocator(a_allocator) {}

    virtual bool Allocate(std::uint32_t, std::uint32_t) { return false; }
    virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) { return false; }
    virtual void Deallocate() {}
    ~MovementArrayAllocatorFunctor() {}

    void* allocator;  // 08
};
static_assert(sizeof(MovementArrayAllocatorFunctor) == 0x10, "movement array allocator functor size");

class MovementPathAllocatorFunctor;

struct MovementArrayAppendBase
{
    std::uint32_t size;   // 00
    std::uint32_t pad04;  // 04

    std::uint32_t AppendIndex(MovementArrayAllocatorFunctor& a_allocator, std::uint32_t a_capacity,
                              std::uint32_t a_elementSize);
    std::uint32_t AppendIndex(MovementPathAllocatorFunctor& a_allocator, std::uint32_t a_capacity,
                              std::uint32_t a_elementSize);
};
static_assert(sizeof(MovementArrayAppendBase) == 0x8, "movement array append base size");

struct MovementPointerArray
{
    MovementSmartRef** items;      // 00
    std::uint32_t capacity;        // 08
    std::uint32_t pad0C;           // 0C
    MovementArrayAppendBase base;  // 10
};
static_assert(sizeof(MovementPointerArray) == 0x18, "movement pointer array size");

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function798e20(MovementSmartRef** a_arg)
{
    MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown030));

    MovementPointerArray& array = reinterpret_cast<MovementPointerArray&>(unknown038);

    std::uint32_t index;
    {
        MovementArrayAllocatorFunctor functor(&array);
        index = array.base.AppendIndex(functor, array.capacity, sizeof(MovementSmartRef*));
    }

    if (index != static_cast<std::uint32_t>(-1)) {
        MovementSmartRef** items = array.items;
        MovementSmartRef** slot = items + index;
        *slot = *a_arg;
        if (*a_arg != nullptr) {
            (*a_arg)->AddRef();
        }
    }
}

// MovementPathLocation, MovementPathExtra, MovementPathElement: GUESS(low); the 0x30-byte path
// location copied into each 0x40-byte element and the trailing dwords written beside it.
struct MovementPathLocation
{
    float x;                // 00
    float y;                // 04
    float z;                // 08
    std::uint32_t unk0C;    // 0C
    void* first;            // 10
    void* second;           // 18
    void* owner;            // 20
    std::uint16_t flags;    // 28
    std::uint8_t byte2A;    // 2A
    std::uint8_t byte2B;    // 2B
    std::uint32_t pad2C;    // 2C
};
static_assert(sizeof(MovementPathLocation) == 0x30, "movement path location size");

struct MovementPathExtra
{
    std::uint32_t a;  // 00
    std::uint32_t b;  // 04
    std::uint32_t c;  // 08
};
static_assert(sizeof(MovementPathExtra) == 0xC, "movement path extra size");

struct MovementPathElement
{
    MovementPathLocation location;  // 00
    std::uint32_t field30;          // 30
    std::uint32_t field34;          // 34
    std::uint32_t field38;          // 38
    std::uint32_t field3C;          // 3C
};
static_assert(sizeof(MovementPathElement) == 0x40, "movement path element size");

// MovementAllocatorFunctorBase, MovementPathAllocatorFunctor: GUESS(low); the derived allocator
// functor resets to the base vtable while being destroyed, matching the array append helper.
class MovementAllocatorFunctorBase
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize);
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                            std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                            std::uint32_t a_elementSize);
    virtual void Deallocate();
    virtual ~MovementAllocatorFunctorBase() {}
};

class MovementPathAllocatorFunctor : public MovementAllocatorFunctorBase
{
public:
    explicit MovementPathAllocatorFunctor(void* a_allocator) : allocator(a_allocator) {}
    ~MovementPathAllocatorFunctor() override = default;

    void* allocator;  // 08
};
static_assert(sizeof(MovementPathAllocatorFunctor) == 0x10, "movement path allocator functor size");

struct MovementPathArray
{
    MovementPathElement* items;     // 00
    std::uint32_t capacity;         // 08
    std::uint32_t pad0C;            // 0C
    MovementArrayAppendBase base;   // 10
};
static_assert(sizeof(MovementPathArray) == 0x18, "movement path array size");

void Function11b6600(MovementPathLocation* a_out, const MovementPathLocation* a_source);

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function798d30(const void* a_source, const void* a_extra)
{
    MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown030));

    const std::uint32_t id = static_cast<std::uint32_t>(unknown048);
    MovementPathArray& array = reinterpret_cast<MovementPathArray&>(unknown050);

    std::uint32_t index;
    {
        MovementPathAllocatorFunctor functor(&array);
        index = array.base.AppendIndex(functor, array.capacity, sizeof(MovementPathElement));
    }

    if (index != static_cast<std::uint32_t>(-1)) {
        MovementPathElement* element = array.items + index;
        Function11b6600(&element->location, static_cast<const MovementPathLocation*>(a_source));

        const MovementPathExtra* extra = static_cast<const MovementPathExtra*>(a_extra);
        element->field30 = extra->a;
        element->field34 = extra->b;
        element->field38 = extra->c;
        element->field3C = id;
    }
}

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function795d90()
{
    {
        MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown070));

        if (static_cast<std::uint32_t>(unknown068) != 0) {
            Function6bd610(&unknown058, true);
            Function798de0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(this) + 0x28),
                           Function121A9C0(), &unknown040);
        } else if (unknown078 != 0) {
            Function0be7920(g_movementUnk31E0B30, reinterpret_cast<void*>(unknown078));
        }

        unknown078 = 0;

        MovementSmartRef* ref = reinterpret_cast<MovementSmartRef*>(unknown080);
        if (ref != nullptr) {
            unknown080 = 0;
            if (ref->DecRefCount() == 0) {
                delete ref;
            }
        }
    }

    MovementControllerNPC* owner = reinterpret_cast<MovementControllerNPC*>(
        reinterpret_cast<std::uint8_t*>(this) - 0x130);
    MovementEventTarget* target = owner->Unk_03(&g_movementUnk3350A38);
    if (target != nullptr) {
        reinterpret_cast<IMovementInterface*>(target)->Unk_02();
    }
}

// Unk_14369ac98, Unk_14369a810, Unk_cde810, Unk_cde250: GUESS(low); the global memory manager
// state and object, its lazy-init and allocation helpers (shared with 0xeae5d0..0xeae860).
extern std::uint32_t Unk_14369ac98;
extern char Unk_14369a810;
void Unk_cde810(void* a_object, std::uint32_t* a_state);
void* Unk_cde250(void* a_object, std::uint64_t a_value, std::uint32_t a_count, bool a_flag);

// MovementMessagePlayIdle: GUESS(low); the 0xa8-byte message constructed through the memory
// manager (0x121a870 is the constructor, the vtable/first word and refcount at +0x8 are shared).
struct MovementMessagePlayIdle
{
    MovementMessagePlayIdle(void* a_arg1, void* a_arg2, void* a_arg3);

    static void* operator new(std::size_t a_size)
    {
        if (Unk_14369ac98 != 2) {
            Unk_cde810(&Unk_14369a810, &Unk_14369ac98);
        }
        return Unk_cde250(&Unk_14369a810, a_size, 0, false);
    }

    void* pad[0x15];  // 0x00
};
static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "movement message play idle size");

// Code origin: original reconstruction from the pinned image listing
void MovementControllerNPC::Function795c60(void* a_arg1, void* a_arg2, void* a_arg3)
{
    MovementLockGuard guard(reinterpret_cast<MovementLock*>(&unknown070));

    MovementSmartRef* created = reinterpret_cast<MovementSmartRef*>(
        new MovementMessagePlayIdle(a_arg1, a_arg2, a_arg3));

    MovementSmartRef* current = reinterpret_cast<MovementSmartRef*>(unknown080);
    if (created != current) {
        if (created != nullptr) {
            created->AddRef();
        }
        unknown080 = reinterpret_cast<std::uint64_t>(created);
        if (current != nullptr && current->DecRefCount() == 0) {
            delete current;
        }
    }

    Function798c30(reinterpret_cast<std::uint8_t*>(this) - 0x130);
}

// Code origin: original reconstruction from the pinned image listing
bool MovementControllerNPC::Function1215420(const void* a_key, MovementSmartRef** a_result)
{
    MovementSmallArray* table = &unknown010;

    std::uint32_t count = table->count;
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (found != static_cast<std::uint32_t>(-1)) {
            break;
        }
        const std::uintptr_t raw = *table->AtPtr(i);
        if (Function1216070(reinterpret_cast<MovementSmartRef*>(raw & ~static_cast<std::uintptr_t>(1)), a_key)) {
            found = i;
        }
    }

    const bool foundAny = found != static_cast<std::uint32_t>(-1);
    if (foundAny) {
        const std::uintptr_t raw = (table->capacity < 0 ? table->inlineData : table->data)[found];
        MovementSmartRef* element = reinterpret_cast<MovementSmartRef*>(raw & ~static_cast<std::uintptr_t>(1));
        MovementSmartRef* current = *a_result;
        if (element != current) {
            if (element != nullptr) {
                element->AddRef();
            }
            *a_result = element;
            if (current != nullptr && current->DecRefCount() == 0) {
                delete current;
            }
        }
    }

    return foundAny;
}

// The same find-and-assign over the small array at +0x30 with the third predicate.
// CI hash: 0x12155c0 ?Function12155C0@@YA_NPEAXPEBX0@Z
// Code origin: original reconstruction from the pinned image listing
bool Function12155C0(void* a_owner, const void* a_key, void* a_result)
{
    MovementSmallArray1* table =
        reinterpret_cast<MovementSmallArray1*>(reinterpret_cast<std::uint8_t*>(a_owner) + 0x30);
    MovementSmartRef** result = reinterpret_cast<MovementSmartRef**>(a_result);

    std::uint32_t count = table->count;
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (found != static_cast<std::uint32_t>(-1)) {
            break;
        }
        const std::uintptr_t raw = *table->AtPtr(i);
        if (Function12160b0(reinterpret_cast<MovementSmartRef*>(raw & ~static_cast<std::uintptr_t>(1)), a_key)) {
            found = i;
        }
    }

    const bool foundAny = found != static_cast<std::uint32_t>(-1);
    if (foundAny) {
        const std::uintptr_t raw = (table->capacity < 0 ? table->inlineData : table->data)[found];
        MovementSmartRef* element = reinterpret_cast<MovementSmartRef*>(raw & ~static_cast<std::uintptr_t>(1));
        MovementSmartRef* current = *result;
        if (element != current) {
            if (element != nullptr) {
                element->AddRef();
            }
            *result = element;
            if (current != nullptr && current->DecRefCount() == 0) {
                delete current;
            }
        }
    }

    return foundAny;
}
// Code origin: original reconstruction from the pinned image listing
bool MovementControllerNPC::Function12154f0(const void* a_key, MovementSmartRef** a_result)
{
    MovementSmallArray* table = &unknown010;

    std::uint32_t count = table->count;
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (found != static_cast<std::uint32_t>(-1)) {
            break;
        }
        const std::uintptr_t raw = *table->AtPtr(i);
        if (Function1216030(reinterpret_cast<MovementSmartRef*>(raw & ~static_cast<std::uintptr_t>(1)), a_key)) {
            found = i;
        }
    }

    const bool foundAny = found != static_cast<std::uint32_t>(-1);
    if (foundAny) {
        const std::uintptr_t raw = (table->capacity < 0 ? table->inlineData : table->data)[found];
        MovementSmartRef* element = reinterpret_cast<MovementSmartRef*>(raw & ~static_cast<std::uintptr_t>(1));
        MovementSmartRef* current = *a_result;
        if (element != current) {
            if (element != nullptr) {
                element->AddRef();
            }
            *a_result = element;
            if (current != nullptr && current->DecRefCount() == 0) {
                delete current;
            }
        }
    }

    return foundAny;
}
