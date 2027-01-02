// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the composite update follows SequentialComposite130a960.h and the request submission follows DocumentsOperation13a4ac0_13a47b0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeUnique_13aa050 follows MakeUnique in unmapped/support/FreeFunction_1321020.h (this project, CC0-1.0); Stop follows Composite13a51d0::Stop in unmapped/support/Composite13a51d0.h (this project, CC0-1.0).
// TokenText_13aa050, TokenCallback_13aa050, TokenHandler_13aa050, ChildBuffer_13aa050, LoginPlayer_13aa050, PlayerHolder_13aa050, CallbackQueues_13aa050, RequestJob_13aa050, Request1414f30_13aa050, LoginOperation_13aa050: GUESS(low) STANDIN
// MakeUnique_13aa050, MakeRequestJob_13e55a0, DeleteCallback_13a6b10, DeleteRequest_13a6e50, DestroyHandler_13abeb0, Function1305a60, Function1308510, Function13084a0, GetText1308c10, HandleReply_13aa770, Complete_13ab230, GetPlayer, Stop: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot08, Unk_03, Unk_04, queues, source, shared, isStopped, needsRequest, unk00, unkE0, unk180, unk1B9, memory, waiting, added, a_queues, a_flag, a_text, a_callback, a_reply, a_request, a_handler, a_release, a_args: GUESS(low)
// Job130a960, SequentialComposite130a960, OtherBuffer13b6a60, ServiceRequestBase, ServiceRequest, Response13b0ab0, gGlobalAllocFn, bnet::Callback, bnet::HttpResponseInfo, bnet::UniquePtr, bnet::impl::FixedString, bnet::impl::StdAllocator: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "Callback.h"
#include "FixedString_1349f30.h"
#include "FreeFunction_14261c0.h"
#include "SequentialComposite130a960.h"
#include "ServiceRequest_13b0ab0.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

using TokenText_13aa050 = bnet::impl::FixedString<0x7D0, 1, 0, bnet::impl::StdAllocator<char>>;
using TokenCallback_13aa050 = bnet::Callback<TokenText_13aa050, bnet::HttpResponseInfo>;
using TokenHandler_13aa050 = TokenCallback_13aa050::Base::Function::ICopyableCallable;

static_assert(sizeof(TokenText_13aa050) == 0x7F0, "TokenText_13aa050 size");
static_assert(offsetof(TokenCallback_13aa050, params) == 0x78, "TokenCallback_13aa050::params offset");
static_assert(offsetof(TokenCallback_13aa050, isFilled) == 0xCA8, "TokenCallback_13aa050::isFilled offset");
static_assert(sizeof(TokenCallback_13aa050) == 0xCB0, "TokenCallback_13aa050 size");

class ChildBuffer_13aa050
{
public:
    virtual void        Slot00() = 0;  // 00
    virtual void*       Slot01() = 0;  // 08
    virtual void*       Slot02() = 0;  // 10
    virtual void        Slot03() = 0;  // 18
    virtual bool        Slot04() = 0;  // 20
    virtual std::size_t Slot05() = 0;  // 28
};

class LoginPlayer_13aa050
{
public:
    bool        Function1308510(bool a_flag);  // callee at 0x1308510
    bool        Function13084a0();             // callee at 0x13084a0
    const char* GetText1308c10();              // callee at 0x1308c10
};

class PlayerHolder_13aa050
{
public:
    std::shared_ptr<LoginPlayer_13aa050> Function1305a60() const;  // callee at 0x1305a60

    std::uint64_t         unk00[3];  // 00
    std::shared_ptr<void> shared;    // 18
};
static_assert(sizeof(PlayerHolder_13aa050) == 0x28, "PlayerHolder_13aa050 size");

class CallbackQueues_13aa050
{
public:
    explicit CallbackQueues_13aa050(void* a_queues) :
        queues(a_queues)
    {
    }

    void* queues;  // 00
};

class RequestJob_13aa050 : public Job130a960
{
public:
    ~RequestJob_13aa050() override;  // 00
    bool Slot06() override;          // 06
};

class Request1414f30_13aa050 : public ServiceRequest<Response13b0ab0>
{
public:
    Request1414f30_13aa050(const char* a_text, bnet::UniquePtr<TokenCallback_13aa050>&& a_callback);  // callee at 0x1414f30
    ~Request1414f30_13aa050() override;  // 00
    void Unk_03() override;              // 03
    void Unk_04() override;              // 04
};
static_assert(sizeof(Request1414f30_13aa050) == 0x23040, "Request1414f30_13aa050 size");

bnet::UniquePtr<RequestJob_13aa050> MakeRequestJob_13e55a0(
    bnet::UniquePtr<ServiceRequestBase>&& a_request,
    CallbackQueues_13aa050 a_queues);  // callee at 0x13e55a0

void DeleteCallback_13a6b10(TokenCallback_13aa050* a_callback);  // callee at 0x13a6b10
void DeleteRequest_13a6e50(Request1414f30_13aa050* a_request);   // callee at 0x13a6e50
void DestroyHandler_13abeb0(TokenHandler_13aa050* a_handler);    // callee at 0x13abeb0

template <class T, class... Args>
inline bnet::UniquePtr<T> MakeUnique_13aa050(void (*a_release)(T*), Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return bnet::UniquePtr<T>(new (memory) T(std::forward<Args>(a_args)...), a_release);
}

class LoginOperation_13aa050 : public SequentialComposite130a960<OtherBuffer13b6a60>
{
public:
    void Slot03() override;                         // compared: 0x13aa050
    virtual ChildBuffer_13aa050* Slot08() = 0;      // 40

    void HandleReply_13aa770(TokenCallback_13aa050::Base::Params&& a_reply);  // callee of handler
    void Complete_13ab230();                                                  // callee at 0x13ab230

    std::uint8_t         unkE0[0x78];   // 0E0
    PlayerHolder_13aa050 source;        // 158
    std::uint8_t         unk180[0x38];  // 180
    bool                 isStopped;     // 1B8
    std::uint8_t         unk1B9[0x0F];  // 1B9
    std::atomic<bool>    needsRequest;  // 1C8

private:
    std::shared_ptr<LoginPlayer_13aa050> GetPlayer() const
    {
        return source.Function1305a60();
    }

    void Stop()
    {
        if (!stopped.exchange(true)) {
            Slot04();
        }
    }
};
static_assert(offsetof(LoginOperation_13aa050, source) == 0x158, "LoginOperation_13aa050::source offset");
static_assert(offsetof(LoginOperation_13aa050, isStopped) == 0x1B8, "LoginOperation_13aa050::isStopped offset");
static_assert(offsetof(LoginOperation_13aa050, needsRequest) == 0x1C8, "LoginOperation_13aa050::needsRequest offset");
