// Source exposure: mixed (the pinned image listing; community declarations and sibling names through the included headers; BSScript::Variable and DelayFunctor layout after skyrim/papyrus/DelayFunctor_a48340.h).
// Code origin: original reconstruction from the pinned image listing; Variable and TypeInfo follow skyrim/papyrus/DelayFunctor_a48340.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Variable_a43770 and TypeInfo_a43770 constructors follow BSScript::Variable and BSScript::TypeInfo in skyrim/papyrus/DelayFunctor_a48340.h (MIT).
// kText19aae20, kMemoryContext3A_a43770, TypeInfo_a43770, Variable_a43770, GetNoneVariable_9f1e30, VM_a43770, Cell_a43770, GraphSlot_a43770, GraphArray_a43770, AnimGraphManager_a43770, AnimGraphHolder_a43770, FormBase_a43770, EventSinkBase_a43770, Ref_a43770, SetPhysicsWorldFunctor_a43770, AddToWorldFunctor_a43770, RemoveFromWorldFunctor_a43770, Functor_a43770, Functiona43770: GUESS(low)
// BSSpinLock, BSSpinLockGuard, BSTSmartPointer, BSIntrusiveRefCounted, CountedObject, ScopedCtx_147420, BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from the included headers, labelled there
// RawType, kNone, raw, tag, varType, value, Assign, Cleanup, Slot01, TraceStack, GetbhkWorld, graph, Data, capacity, heap, inlineData, size, unk10, graphs, unk58, lock, ForEachGraph, GetAnimationGraphManagerImpl, ForEachAnimationGraph, unk08, unk40, parentCell, world, flag, operator(), refCount, stackID, target, vm, addToWorld, a_type, a_other, a_text, a_stackID, a_severity, a_fn, a_out, a_slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTSmartPointer.h"
#include "leaves/ScopedCtx_147420.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

extern const char kText19aae20[];

constexpr std::uint32_t kMemoryContext3A_a43770 = 0x3A;

class TypeInfo_a43770
{
public:
    enum class RawType : std::uint32_t
    {
        kNone = 0
    };

    explicit TypeInfo_a43770(RawType a_type) : raw(0) { tag = a_type; }

    union
    {
        std::uint64_t raw;  // 00
        RawType       tag;  // 00
    };
};
static_assert(sizeof(TypeInfo_a43770) == 0x08, "TypeInfo_a43770 size");

class Variable_a43770
{
public:
    Variable_a43770(const Variable_a43770& a_other) : varType(TypeInfo_a43770::RawType::kNone), value(0) { Assign(a_other); }
    ~Variable_a43770() { Cleanup(); }

    void Assign(const Variable_a43770& a_other);  // callee at 0x1491b00
    void Cleanup();                               // callee at 0x1491a00

    TypeInfo_a43770 varType;  // 00
    std::uint64_t   value;    // 08
};
static_assert(sizeof(Variable_a43770) == 0x10, "Variable_a43770 size");

const Variable_a43770& GetNoneVariable_9f1e30();  // callee at 0x9f1e30

class VM_a43770
{
public:
    virtual ~VM_a43770();                                                                           // 00
    virtual void Slot01();                                                                          // 08
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackID, std::uint32_t a_severity); // 10
};

class Cell_a43770
{
public:
    void* GetbhkWorld();  // callee at 0x2be9b0
};

struct GraphSlot_a43770
{
    void* graph;  // 00
};
static_assert(sizeof(GraphSlot_a43770) == 0x08, "GraphSlot_a43770 size");

struct GraphArray_a43770
{
    GraphSlot_a43770* Data() { return capacity < 0 ? inlineData : heap; }

    std::int32_t capacity;  // 00
    union
    {
        GraphSlot_a43770* heap;
        GraphSlot_a43770  inlineData[1];
    };                      // 08
    std::uint32_t size;      // 10
};
static_assert(offsetof(GraphArray_a43770, size) == 0x10, "GraphArray_a43770::size offset");

class AnimGraphManager_a43770 : public CountedObject
{
public:
    template <class Fn>
    void ForEachGraph(Fn& a_fn)
    {
        ScopedCtx_147420 context(kMemoryContext3A_a43770);
        BSSpinLockGuard  guard(lock);
        std::uint32_t    cont = 1;
        for (std::uint32_t i = 0; i < graphs.size && cont == 1; ++i) {
            cont = a_fn(&graphs.Data()[i]);
        }
    }

    std::uint8_t      unk10[0x30];  // 10
    GraphArray_a43770 graphs;       // 40
    std::uint8_t      unk58[0x48];  // 58
    BSSpinLock        lock;         // A0
};
static_assert(offsetof(AnimGraphManager_a43770, graphs) == 0x40, "AnimGraphManager_a43770::graphs offset");
static_assert(offsetof(AnimGraphManager_a43770, lock) == 0xA0, "AnimGraphManager_a43770::lock offset");

struct SetPhysicsWorldFunctor_a43770
{
    std::uint32_t operator()(GraphSlot_a43770* a_slot);  // callee at 0x556020

    void* world;  // 00
    bool  flag;   // 08
};

struct AddToWorldFunctor_a43770
{
    std::uint32_t operator()(GraphSlot_a43770* a_slot);  // callee at 0x555fd0

    bool flag;  // 00
};

struct RemoveFromWorldFunctor_a43770
{
    std::uint32_t operator()(GraphSlot_a43770* a_slot);  // callee at 0x555f80

    bool flag;  // 00
};

class AnimGraphHolder_a43770
{
public:
    virtual ~AnimGraphHolder_a43770();                                                                 // 00
    virtual void Slot01();                                                                             // 08
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<AnimGraphManager_a43770>& a_out) const;  // 10

    template <class Fn>
    void ForEachAnimationGraph(Fn& a_fn) const
    {
        BSTSmartPointer<AnimGraphManager_a43770> manager{ nullptr };
        if (GetAnimationGraphManagerImpl(manager)) {
            manager.ptr->ForEachGraph(a_fn);
        }
    }
};
static_assert(sizeof(AnimGraphHolder_a43770) == 0x08, "AnimGraphHolder_a43770 size");

class FormBase_a43770
{
public:
    virtual ~FormBase_a43770();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_a43770) == 0x20, "FormBase_a43770 size");

class EventSinkBase_a43770
{
public:
    virtual ~EventSinkBase_a43770();  // 00
};
static_assert(sizeof(EventSinkBase_a43770) == 0x08, "EventSinkBase_a43770 size");

class Ref_a43770 : public FormBase_a43770, public BSHandleRefObject, public EventSinkBase_a43770, public AnimGraphHolder_a43770
{
public:
    std::uint8_t unk40[0x20];  // 40
    Cell_a43770* parentCell;   // 60
};
static_assert(offsetof(Ref_a43770, parentCell) == 0x60, "Ref_a43770::parentCell offset");

class Functor_a43770
{
public:
    virtual ~Functor_a43770();                 // 00
    virtual Variable_a43770 Functiona43770();  // compared: 0xa43770

    std::uint32_t               refCount;    // 08
    std::uint32_t               stackID;     // 0C
    BSPointerHandle<Ref_a43770> target;      // 10
    VM_a43770*                  vm;          // 18
    bool                        addToWorld;  // 20
};
static_assert(offsetof(Functor_a43770, stackID) == 0x0C, "Functor_a43770::stackID offset");
static_assert(offsetof(Functor_a43770, target) == 0x10, "Functor_a43770::target offset");
static_assert(offsetof(Functor_a43770, vm) == 0x18, "Functor_a43770::vm offset");
static_assert(offsetof(Functor_a43770, addToWorld) == 0x20, "Functor_a43770::addToWorld offset");
