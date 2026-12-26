// Source exposure: mixed (the pinned image listing; the declarations of the included headers, labelled there: unmapped/support/ReplyRequest.h, unmapped/support/ResponseHandler139d820.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x13cfe50 (unmapped/support/CombinedEntitlementsListRequest_13cfe50.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x139fb30 BalanceListRequest_139fb30::Read
// CI hash: 0x139fb30 ?Read@BalanceListRequest_139fb30@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: BalanceListRequest_139fb30::Read, from 0x13cfe50 (CombinedEntitlementsListRequest_13cfe50::Read).
// Labels: BalanceListRequest_139fb30.h.
#include "BalanceListRequest_139fb30.h"

// Reads the reply: takes the list of balances out of it, or reports what went wrong.
FinishedResponse BalanceListRequest_139fb30::Read(ServiceReply& a_reply)
{
    Function139fec0(a_reply);
    const std::uint64_t result = Function13406c0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<BalanceList_139fb30> value = MakeOwned<BalanceList_139fb30>(&Function139e510);
    JsonState state;
    JsonMessage message;
    void* const document = HttpResponse_GetData(a_reply.AsHttpResponse());
    JsonFieldExtractors1JsonReader reader = { Text_1b01708, document, &state, message.Get() };
    ReadList_139e130(&reader, Text_1af2d60, &ParseBalance_14073a0, value.data, false, false);
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    response->params.result = result;
    SetValue(std::move(value));
    return TakeResponse();
}
