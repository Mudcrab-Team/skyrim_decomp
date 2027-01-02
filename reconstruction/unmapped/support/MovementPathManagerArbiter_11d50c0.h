// Source exposure: mixed (community headers; image RTTI names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared BSReadWriteLock, MemoryManager and BSFixedString headers included as noted below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSIntrusiveRefCounted, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementPathManagerArbiter, MovementMessage, MovementMessagePathFailed, MovementMessagePathCleared, IMovementControllerRegisterInterface, IMovementMessageInterface, BSPathingRequest, BSPathingSolution: EXE_RTTI STANDIN; as in the merged skyrim/ai/movement/ headers
// g_messageInterfaceName3350a40, GetInterface, SendMessage: GUESS(low); as in the merged skyrim/ai/movement/MovementPathManagerAgentAvoidBox_122fb60.h
// BSTArrayBase, BSTArrayHeapAllocator_11d50c0, BSTArray_11d50c0, BSTSmallArrayHeapAllocator_11d50c0, BSTSmallArray_11d50c0, SpinLock_11d50c0, PathResult_11d50c0, IMovementPathManagerAgent_11d50c0, IPathHandler_11d50c0, Function11d50c0, Function11d4e50, HasFlagBit8, IncRef, DecRef, Reset, QBuffer, QSize, kInlineBit, refCount, unk00, unk04, unk4C, unk70, unkD0, capacity, local, owner, count, inner, spinLock, data, size, agents, registerInterface, state, request, path, result, lock, handler, ptr, held, a_size, a_ptr, a_rhs, a_name, a_message, a_request, a_path, a_failed, a_flag, a_index, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"

// Intrusive reference count base for non-polymorphic shared objects.
class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    void IncRef()
    {
        // atomic: reference count shared across engine threads
        _InterlockedIncrement(&refCount);
    }

    std::uint32_t DecRef()
    {
        // atomic: reference count shared across engine threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: updated through interlocked intrinsics
    volatile long refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x04, "BSIntrusiveRefCounted size");

// Intrusive smart pointer holding one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}

    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const held = ptr;
        if (a_rhs != held) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    void Reset()
    {
        T* const held = ptr;
        if (held) {
            ptr = nullptr;
            if (held->DecRef() == 0) {
                delete held;
            }
        }
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }
    T*       get() const { return ptr; }

    T* ptr;  // 00
};

// Pathfinding request with flags inspected after clearing the path.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    bool HasFlagBit8() const { return ((unkD0 >> 8) & 1) != 0; }

    std::uint8_t  unk04[0xCC];  // 04
    std::uint32_t unkD0;        // D0
};
static_assert(offsetof(BSPathingRequest, unkD0) == 0xD0, "BSPathingRequest::unkD0 offset");

// Shared pathing solution freed at 0xB0 bytes on last release.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // external: 0x11d7300

    std::uint8_t unk04[0xAC];  // 04
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Count header of an engine array initialized via 0xce0970.
class BSTArrayBase
{
public:
    BSTArrayBase();   // external: 0xce0970
    ~BSTArrayBase();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x04, "BSTArrayBase size");

// Inline-or-heap storage allocator base for BSTSmallArray_11d50c0.
class BSTSmallArrayHeapAllocator_11d50c0
{
public:
    static constexpr std::uint32_t kInlineBit = 0x80000000u;

    BSTSmallArrayHeapAllocator_11d50c0() : capacity(kInlineBit) {}

    std::uint32_t capacity;  // 00
    std::uint32_t unk04;     // 04
    void*         local[2];  // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator_11d50c0) == 0x18, "BSTSmallArrayHeapAllocator_11d50c0 size");

// Small-array payload at +0x08 of PathResult_11d50c0, destroyed at 0x71c030.
class BSTSmallArray_11d50c0 :
    public BSTSmallArrayHeapAllocator_11d50c0,  // 00
    public BSTArrayBase                         // 18
{
public:
    BSTSmallArray_11d50c0() : BSTSmallArrayHeapAllocator_11d50c0(), BSTArrayBase() {}
    ~BSTSmallArray_11d50c0();  // external: 0x71c030
};
static_assert(sizeof(BSTSmallArray_11d50c0) == 0x20, "BSTSmallArray_11d50c0 size");

// Spin lock inside PathResult_11d50c0 starting unowned.
struct SpinLock_11d50c0
{
    SpinLock_11d50c0() : owner(0), count(0) {}

    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};
static_assert(sizeof(SpinLock_11d50c0) == 0x08, "SpinLock_11d50c0 size");

// Ref-counted 0x30-byte message queue allocated when arbiter state is 1.
class PathResult_11d50c0 : public BSIntrusiveRefCounted
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PathResult_11d50c0() : BSIntrusiveRefCounted(), inner(), spinLock() {}

    std::uint32_t         unk04;     // 04
    BSTSmallArray_11d50c0 inner;     // 08
    SpinLock_11d50c0      spinLock;  // 28
};
static_assert(offsetof(PathResult_11d50c0, inner) == 0x08, "PathResult_11d50c0::inner offset");
static_assert(offsetof(PathResult_11d50c0, spinLock) == 0x28, "PathResult_11d50c0::spinLock offset");
static_assert(sizeof(PathResult_11d50c0) == 0x30, "PathResult_11d50c0 size");

// Polymorphic base of movement messages (refcount at +0x08).
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~MovementMessage();  // 00
};
static_assert(offsetof(MovementMessage, refCount) == 0x08, "MovementMessage::refCount offset");
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// Movement message notifying that pathing failed.
class MovementMessagePathFailed : public MovementMessage
{
public:
    MovementMessagePathFailed(
        const BSTSmartPointer<BSPathingRequest>&  a_request,
        const BSTSmartPointer<BSPathingSolution>& a_path);  // external: 0x1236fc0
    ~MovementMessagePathFailed() override;                  // 00

    BSTSmartPointer<BSPathingRequest>  request;  // 10
    BSTSmartPointer<BSPathingSolution> path;     // 18
};
static_assert(sizeof(MovementMessagePathFailed) == 0x20, "MovementMessagePathFailed size");

// Movement message notifying that the current path was cleared.
class MovementMessagePathCleared : public MovementMessage
{
public:
    MovementMessagePathCleared(
        const BSTSmartPointer<BSPathingRequest>&  a_request,
        const BSTSmartPointer<BSPathingSolution>& a_path);  // external: 0x12370d0
    ~MovementMessagePathCleared() override;                 // 00

    BSTSmartPointer<BSPathingRequest>  request;  // 10
    BSTSmartPointer<BSPathingSolution> path;     // 18
};
static_assert(sizeof(MovementMessagePathCleared) == 0x20, "MovementMessagePathCleared size");

// Interface for dispatching movement messages.
class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();                                        // 00
    virtual void Slot01();                                                       // 01
    virtual void SendMessage(const BSTSmartPointer<MovementMessage>& a_message); // 02
};

// Interface registry providing named movement interfaces.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;  // 03
};

// Path manager agent notified on slot 6 when the path is cleared.
class IMovementPathManagerAgent_11d50c0
{
public:
    virtual ~IMovementPathManagerAgent_11d50c0();  // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
};

// Handler notified on slot 3 with the current request and path smart pointers.
class IPathHandler_11d50c0
{
public:
    virtual ~IPathHandler_11d50c0();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03(
        BSTSmartPointer<BSPathingRequest>&  a_request,
        BSTSmartPointer<BSPathingSolution>& a_path);  // 03
};

// Heap storage base of BSTArray.
class BSTArrayHeapAllocator_11d50c0
{
public:
    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator_11d50c0) == 0x10, "BSTArrayHeapAllocator_11d50c0 size");

// Non-owning BSTArray view of registered path manager agents.
template <class T>
class BSTArray_11d50c0 :
    public BSTArrayHeapAllocator_11d50c0,  // 00
    public BSTArrayBase                    // 10
{
public:
    T*            QBuffer() const { return static_cast<T*>(data); }
    std::uint32_t QSize() const { return size; }
    T&            operator[](std::uint32_t a_index) { return QBuffer()[a_index]; }
};
static_assert(sizeof(BSTArray_11d50c0<IMovementPathManagerAgent_11d50c0*>) == 0x18, "BSTArray_11d50c0 size");

extern const BSFixedString g_messageInterfaceName3350a40;  // rva: 0x3350a40

// Path manager arbiter coordinating active pathing state, agents and messages.
class MovementPathManagerArbiter
{
public:
    void Function11d4e50(bool a_flag);    // external: 0x11d4e50
    void Function11d50c0(bool a_failed);  // compared: 0x11d50c0

    std::uint8_t                                         unk00[0x28];        // 00
    BSTArray_11d50c0<IMovementPathManagerAgent_11d50c0*> agents;             // 28
    IMovementControllerRegisterInterface* registerInterface;  // 40
    std::uint32_t                         state;              // 48
    std::uint32_t                         unk4C;              // 4C
    BSTSmartPointer<BSPathingRequest>     request;            // 50
    BSTSmartPointer<BSPathingSolution>    path;               // 58
    BSTSmartPointer<PathResult_11d50c0>   result;             // 60
    BSReadWriteLock                       lock;               // 68
    std::uint64_t                         unk70;              // 70
    IPathHandler_11d50c0*                 handler;            // 78
};
static_assert(offsetof(MovementPathManagerArbiter, agents) == 0x28, "agents offset");
static_assert(offsetof(MovementPathManagerArbiter, registerInterface) == 0x40, "registerInterface offset");
static_assert(offsetof(MovementPathManagerArbiter, state) == 0x48, "state offset");
static_assert(offsetof(MovementPathManagerArbiter, request) == 0x50, "request offset");
static_assert(offsetof(MovementPathManagerArbiter, path) == 0x58, "path offset");
static_assert(offsetof(MovementPathManagerArbiter, result) == 0x60, "result offset");
static_assert(offsetof(MovementPathManagerArbiter, lock) == 0x68, "lock offset");
static_assert(offsetof(MovementPathManagerArbiter, handler) == 0x78, "handler offset");
