// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, only in included headers; the pinned image listing; the included unmapped/support/Client14804e0.h, labelled there).
// Code origin: the failed branches are adapted from FailRequest in unmapped/support/FreeFunction_12e1aa0.h; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the failed branches, from FailRequest in reconstruction/unmapped/support/FreeFunction_12e1aa0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14802f0 Client14804e0::Function14802f0
// CI hash: 0x14802f0 ?Function14802f0@Client14804e0@@QEAA?AVAsyncOperationProxy@bnet@@AEBURange14804e0@@AEBVQueues14804e0@@AEBV?$Callback@V?$UniquePtr@UReply14804e0@@@bnet@@VHttpResponseInfo@2@@3@@Z
#include "Client14804e0_14802f0.h"

// Does what Function147ff10 does.
bnet::AsyncOperationProxy Client14804e0::Function14802f0(const Range14804e0& a_range, const Queues14804e0& a_queues,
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
    // NOTE: original reads the second flag (flag1268) and does not use what it read.
    client->flag1268.load();
    return client->Launch<Operation1480fc0>(&DeleteOperation_147e2c0, client->unk1A0, client->unk1B0, client->unk1C0, client->unk1D8, client->unk208,
        a_range, a_queues, a_callback);
}
