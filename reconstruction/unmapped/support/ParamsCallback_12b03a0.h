// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function object, the owning pointer and the callback's base are those of the included Callback.h, which declares them without their moves
// SPDX-License-Identifier: CC0-1.0
// bnet::ParamsFunction, bnet::ParamsCallbackImpl, bnet::ParamsCallback, bnet::ReleaseCallback: GUESS(low) STANDIN; bnet_std::detail::FunctionImpl, bnet::detail::CallbackImpl and bnet::Callback with their moves
// Base, Holder, Params, MoveToHeap, Run, GetResult, Clone, function, params, isFilled, a_callback, a_other: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "Allocator3356368.h"
#include "Callback.h"

// A second view of the classes in MovableCallback.h beside this file, which reached the project separately. That one
// takes the response and the status as two type arguments and can also copy; here the parameters are one type and only
// the move is written. The two should become one header later.

namespace bnet {

// The function object with its moves. A callable kept in place moves itself; one on the heap changes hands.
template <class Params>
class ParamsFunction : public bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params&&)>
{
public:
    using Base = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params&&)>;
    using Holder = UniquePtr<typename Base::ICopyableCallable>;

    // noexcept: the exception data of 0x12b03a0, 0x12b0ab0, 0x12bd0c0 and 0x12d33c0, which contain this, has two states
    // each, both terminate states, and none that would destroy a function object whose move failed.
    ParamsFunction(ParamsFunction&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: in the exception data of each of those four functions a terminate state covers the callable's own move
    // and the assignment after it.
    ParamsFunction& operator=(ParamsFunction&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.callable.object != nullptr && static_cast<void*>(a_other.callable.object) == &a_other.storage) {
                this->callable = a_other.callable->MoveTo(&this->storage, sizeof(this->storage));
                a_other.callable = Holder();
            } else {
                this->callable = std::move(a_other.callable);
            }
        }
        return *this;
    }
};

// Keeps the function to call beside the parameters it will be called with.
template <class Params>
class ParamsCallbackImpl : public BaseCallback
{
public:
    ParamsCallbackImpl(ParamsCallbackImpl&&) = default;

    ~ParamsCallbackImpl() override;           // 00
    void Run() override;                       // 01
    std::uint64_t GetResult() const override;  // 02

    ParamsFunction<Params> function;  // 08
    Params                 params;    // 78
    bool                   isFilled;  // after the parameters
};

// The callback of one kind of request, which can also copy itself.
template <class Params>
class ParamsCallback : public ParamsCallbackImpl<Params>
{
public:
    ParamsCallback(ParamsCallback&&) = default;

    ~ParamsCallback() override;                       // 00
    virtual UniquePtr<ParamsCallback> Clone() const;  // 03
    virtual UniquePtr<ParamsCallback> MoveToHeap();   // 04
};

// Declared only: the release function given out with a callback on the heap.
template <class T>
void ReleaseCallback(T* a_callback);

// Moves this callback into a new heap object and returns that object with its release function; this callback is left
// moved-from.
template <class Params>
UniquePtr<ParamsCallback<Params>> ParamsCallback<Params>::MoveToHeap()
{
    void* memory = g_allocator3356368.acquire(sizeof(ParamsCallback));
    return UniquePtr<ParamsCallback>(new (memory) ParamsCallback(std::move(*this)), &ReleaseCallback<ParamsCallback>);
}

}  // namespace bnet
