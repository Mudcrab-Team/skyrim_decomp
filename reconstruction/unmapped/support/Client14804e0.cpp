// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, only in included headers; the pinned image listing; the included unmapped/support/Callback.h, FreeFunction_14810d0.h, FreeFunction_147b3c0.h, Object1481a20.h and SocketJob147f2e0.h, labelled there).
// Code origin: the failed branches are adapted from FailRequest in unmapped/support/FreeFunction_12e1aa0.h; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the failed branches, from FailRequest in reconstruction/unmapped/support/FreeFunction_12e1aa0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147ff10 Client14804e0::Function147ff10
// CI hash: 0x147ff10 ?Function147ff10@Client14804e0@@QEAA?AVAsyncOperationProxy@bnet@@AEBURange14804e0@@AEBVQueues14804e0@@AEBV?$Callback@V?$UniquePtr@UReply14804e0@@@bnet@@VHttpResponseInfo@2@@3@@Z
// 0x14804e0 Client14804e0::Function14804e0
// CI hash: 0x14804e0 ?Function14804e0@Client14804e0@@QEAA?AVAsyncOperationProxy@bnet@@AEBURange14804e0@@AEBVQueues14804e0@@AEBV?$Callback@V?$UniquePtr@UReply14804e0@@@bnet@@VHttpResponseInfo@2@@3@AEBVProgress14804e0@@@Z
#include "Client14804e0.h"

// Starts the operation and returns the proxy for it. The callback gets an error instead when there is no client, when the
// client's flag is set, or when the test of one of its members answers yes.
bnet::AsyncOperationProxy Client14804e0::Function14804e0(const Range14804e0& a_range, const Queues14804e0& a_queues,
    const Callback14804e0& a_callback, const Progress14804e0& a_progress)
{
    if (!CanStart14804e0(target)) {
        bnet::AsyncOperationProxy proxy(kNotConnected14804e0);
        bnet::UniquePtr<Callback14804e0> callback = a_callback.Clone();
        callback->params.requestId = proxy.unk08;
        callback->params.result = kNotConnected14804e0;
        a_queues.Add(std::move(callback));
        return proxy;
    }

    Target14804e0* client = target;
    // guess: synchronize with the thread that published the client's second flag.
    client->flag1268.load();
    return client->Launch<Operation14804e0>(&DeleteOperation_147e2c0, client->unk1A0, client->unk1B0, client->unk1C0, client->unk1D8, client->unk208,
        a_range, a_queues, a_callback, a_progress);
}

// Does what Function14804e0 does, with an operation that takes nothing to call while it runs.
bnet::AsyncOperationProxy Client14804e0::Function147ff10(const Range14804e0& a_range, const Queues14804e0& a_queues,
    const Callback14804e0& a_callback)
{
    if (!CanStart14804e0(target)) {
        bnet::AsyncOperationProxy proxy(kNotConnected14804e0);
        bnet::UniquePtr<Callback14804e0> callback = a_callback.Clone();
        callback->params.requestId = proxy.unk08;
        callback->params.result = kNotConnected14804e0;
        a_queues.Add(std::move(callback));
        return proxy;
    }

    Target14804e0* client = target;
    // guess: synchronize with the thread that published the client's second flag.
    client->flag1268.load();
    return client->Launch<Operation1480fc0>(&DeleteOperation_147e2c0, client->unk1A0, client->unk1B0, client->unk1C0, client->unk1D8, client->unk208,
        a_range, a_queues, a_callback);
}
