// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, only in included headers; the pinned image listing; the included unmapped/support/Callback.h, FreeFunction_14810d0.h, FreeFunction_147b3c0.h, Object1481a20.h and SocketJob147f2e0.h, labelled there).
// Code origin: the failed branches are adapted from FailRequest in unmapped/support/FreeFunction_12e1aa0.h; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the failed branches, from FailRequest in reconstruction/unmapped/support/FreeFunction_12e1aa0.h.
// bnet::AsyncOperationProxy: EXE_RTTI STANDIN; the name and the base are the image's, the members are observed
// Client14804e0, Target14804e0, Queues14804e0, Range14804e0, Reply14804e0, Callback14804e0, Progress14804e0: GUESS(low) STANDIN; partial views
// Operation14804e0: GUESS(low) STANDIN; partial view of Obj_14810d0 (unmapped/support/FreeFunction_14810d0.h)
// Operation1480fc0: GUESS(low) STANDIN; partial view; the merged unit of the constructor at 0x1480fc0 has another
// Launch, CanStart14804e0, DeleteOperation_147e2c0, kNotConnected14804e0, Function14804e0, Function147ff10, Function14802f0: GUESS(low)
// target, flag1250, flag1268, unk1A0, unk1B0, unk1C0, unk1D8, unk208, unk00E0, unk01A8, unk01B8, unk1F0, unk1228, unk1251, unk148, unk00, unk08, unk10, queues, low, high, link: GUESS(low)
// Registration14804e0: GUESS(low) STANDIN; that the client's members at 0x1C0 and 0x1D8 are of this type is a guess
// ByteQueue147f2e0: from unmapped/support/SocketJob147f2e0.h, labelled there; that the member at 0x208 is one is a guess
// a_operation, a_result, callback, client, node: GUESS(low)
// bnet::BaseCallback, bnet::Callback, bnet::HttpResponseInfo, Clone, params, requestId, result, bnet::UniquePtr, Composite_14810d0, Node_14810d0, Function147b3c0, PeerLink1481a20: from unmapped/support/Callback.h, unmapped/support/UniquePtr.h, unmapped/support/FreeFunction_14810d0.h, unmapped/support/FreeFunction_147b3c0.h, unmapped/support/Object1481a20.h, labelled there
// a_range, a_queues, a_callback, a_progress, a_release, a_rest, operation, proxy, memory, a_unk1A0, a_unk1B0, a_unk1C0, a_unk1D8, a_unk208, a_target, a_other: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "Callback.h"
#include "FreeFunction_14810d0.h"
#include "FreeFunction_147b3c0.h"
#include "Object1481a20.h"
#include "SocketJob147f2e0.h"

namespace bnet
{
// Stands for an operation that was started; it has the operation's number. Declared again: two merged
// units in unmapped/support each have one of the two constructors and neither has the move constructor.
// RULE-EXCEPTION: R1, the merged headers with this class lack these constructors or cannot stand beside this bnet::Callback.
class AsyncOperationProxy : public impl::AsyncOperation
{
public:
    explicit AsyncOperationProxy(impl::AsyncOperation* a_operation);  // callee at 0x12ed4b0; takes over the operation's number
    explicit AsyncOperationProxy(std::uint64_t a_result);             // callee at 0x12ed530; for an operation that is done already
    // The merged unmapped/support/AsyncOperationProxy_12b3440.cpp defines this constructor as noexcept. At the call in
    // Function14804e0 the other proxy waits for its clean-up, and the call after it has its exception entry.
    // noexcept: declared only here; the exception data has no terminate state or entry for this call. The callee cannot throw.
    AsyncOperationProxy(AsyncOperationProxy&& a_other) noexcept;      // callee at 0x12b3440

    void AsyncSlot00() override;
    float AsyncSlot01() override;

    PeerLink1481a20 link;  // 10
};
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet

// The reply that the callback receives, which is not looked at here.
struct Reply14804e0;
using Callback14804e0 = bnet::Callback<bnet::UniquePtr<Reply14804e0>, bnet::HttpResponseInfo>;

// What is called while the operation runs (a guess from the order of the arguments).
class Progress14804e0;

// The queues that hold callbacks until they are run.
// RULE-EXCEPTION: R1, partial view: the merged queue classes stand in headers with another view of the proxy.
class Queues14804e0
{
public:
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback) const;  // callee at 0x12dd9e0

    void* queues;  // 00
};

// Sixteen bytes that the operation takes by value.
struct Range14804e0
{
    std::uint64_t low;   // 00
    std::uint64_t high;  // 08
};

// guess: a registration with a source of events: two numbers, all bits set while there is none, and the source. The
// destructor at 0x1481dc0 gives it back through the source.
struct Registration14804e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};
static_assert(sizeof(Registration14804e0) == 0x18, "Registration14804e0 size");

// The client that runs the operations. Partial view. It takes new ones through its second base.
class Target14804e0 : public CompositeBase130a390
{
public:
    // Makes an operation in memory from the library's hook, starts it and returns the proxy for it. The function that
    // deletes it goes with it.
    template <class Operation, class... Rest>
    bnet::AsyncOperationProxy Launch(void (*a_release)(Operation*), const Owner147b3e0& a_unk1A0, std::uint64_t a_unk1B0, Rest&&... a_rest)
    {
        void* memory = gGlobalAllocFn(sizeof(Operation));
        bnet::UniquePtr<Operation> operation(new (memory) Operation(a_unk1A0, a_unk1B0, std::forward<Rest>(a_rest)...), a_release);
        Node_14810d0* node = operation.Get();
        bnet::AsyncOperationProxy proxy(node);
        Slot00(std::move(operation));
        return proxy;
    }

    std::uint8_t      unk00E0[0xC0];    // 00E0
    Owner147b3e0      unk1A0;           // 01A0
    std::uint8_t      unk01A8[0x8];     // 01A8
    std::uint64_t     unk1B0;           // 01B0
    std::uint8_t      unk01B8[0x8];     // 01B8
    Registration14804e0 unk1C0;         // 01C0
    Registration14804e0 unk1D8;         // 01D8
    std::uint8_t      unk1F0[0x18];     // 01F0
    ByteQueue147f2e0  unk208;           // 0208
    std::uint8_t      unk1228[0x28];    // 1228
    std::atomic<bool> flag1250;         // 1250
    std::uint8_t      unk1251[0x17];    // 1251
    std::atomic<bool> flag1268;         // 1268
};
static_assert(offsetof(Target14804e0, unk1A0) == 0x1A0, "Target14804e0::unk1A0 offset");
static_assert(offsetof(Target14804e0, unk1C0) == 0x1C0, "Target14804e0::unk1C0 offset");
static_assert(offsetof(Target14804e0, unk208) == 0x208, "Target14804e0::unk208 offset");
static_assert(offsetof(Target14804e0, flag1250) == 0x1250, "Target14804e0::flag1250 offset");
static_assert(offsetof(Target14804e0, flag1268) == 0x1268, "Target14804e0::flag1268 offset");

// The operation that the call starts. A merged unit in unmapped/support has a view of it from its
// constructor, with numbers for the arguments.
// RULE-EXCEPTION: R1, partial view: the merged view declares no constructor that takes these arguments and no size.
class Operation14804e0 : public Composite_14810d0, public Node_14810d0
{
public:
    Operation14804e0(const Owner147b3e0& a_unk1A0, std::uint64_t a_unk1B0, const Registration14804e0& a_unk1C0, const Registration14804e0& a_unk1D8,
        const ByteQueue147f2e0& a_unk208, Range14804e0 a_range, const Queues14804e0& a_queues, const Callback14804e0& a_callback,
        const Progress14804e0& a_progress);  // callee at 0x14810d0
    ~Operation14804e0() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::uint8_t unk148[0x68];  // 148
};
static_assert(sizeof(Operation14804e0) == 0x1B0, "Operation14804e0 size");

void DeleteOperation_147e2c0(Operation14804e0* a_operation);  // callee at 0x147e2c0

// The operation that the two other calls start, without anything that is called while it runs. A merged unit has
// a view of it from its constructor, with numbers for the arguments.
// RULE-EXCEPTION: R1, partial view: the merged view declares no constructor that takes these arguments and no size.
class Operation1480fc0 : public Composite_14810d0, public Node_14810d0
{
public:
    Operation1480fc0(const Owner147b3e0& a_unk1A0, std::uint64_t a_unk1B0, const Registration14804e0& a_unk1C0, const Registration14804e0& a_unk1D8,
        const ByteQueue147f2e0& a_unk208, Range14804e0 a_range, const Queues14804e0& a_queues, const Callback14804e0& a_callback);  // callee at 0x1480fc0
    ~Operation1480fc0() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::uint8_t unk148[0x68];  // 148
};
static_assert(sizeof(Operation1480fc0) == 0x1B0, "Operation1480fc0 size");

void DeleteOperation_147e2c0(Operation1480fc0* a_operation);  // callee at 0x147e2c0

// The result of a call that cannot be made.
constexpr std::uint64_t kNotConnected14804e0 = 0x2000000000013;

// Tells whether there is a client that can take an operation.
inline bool CanStart14804e0(const Target14804e0* a_target)
{
    return a_target && !a_target->flag1250.load() && !Function147b3c0(&a_target->unk1A0);
}

// The object through which the operation is asked for.
class Client14804e0
{
public:
    bnet::AsyncOperationProxy Function14804e0(const Range14804e0& a_range, const Queues14804e0& a_queues, const Callback14804e0& a_callback,
        const Progress14804e0& a_progress);  // compared: 0x14804e0
    bnet::AsyncOperationProxy Function147ff10(const Range14804e0& a_range, const Queues14804e0& a_queues,
        const Callback14804e0& a_callback);  // compared: 0x147ff10
    bnet::AsyncOperationProxy Function14802f0(const Range14804e0& a_range, const Queues14804e0& a_queues,
        const Callback14804e0& a_callback);  // compared: 0x14802f0

    Target14804e0* target;  // 00
};
