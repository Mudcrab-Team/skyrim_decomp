// Source exposure: mixed (the pinned image listing; the declarations of the included headers, labelled there: unmapped/support/ReplyRequest.h, unmapped/support/ResponseHandler139d820.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x13cfe50 (unmapped/support/CombinedEntitlementsListRequest_13cfe50.cpp).
// Adapted bodies: BalanceListRequest_139fb30::Read, from 0x13cfe50 (CombinedEntitlementsListRequest_13cfe50::Read).
// BalanceListRequest_139fb30: GUESS(low) STANDIN; after the name of its converter in the messages
// BalanceList_139fb30, ReadList_139e130, BalanceConverter_139e130, Function139e510, Function139fec0, Text_1b01708: GUESS(low) STANDIN; original names are unknown
// Balance139d820, ParseBalance_14073a0: from unmapped/support/ResponseHandler139d820.h, labelled there
// AsHttpResponse, Fail, FinishedResponse, Function13406c0, IsError, JsonMessage, JsonMessage::Get, JsonState, MakeOwned, ObjectOwner, ObjectOwner::data, Read, ReplyRequest, ReplyRequest::SetValue, ReplyRequest::TakeResponse, ResponseHandler139d820, ServiceReply, SetResponseText, Text_1af2d60, bodyLength, document, message, response, text, value: GUESS(low) STANDIN; declared in the included header
// a_convert, a_list, a_path, a_quietErr, a_quietMissing, a_reader, a_reply, a_value: GUESS(low)
// result, state, reader: GUESS(low)
// a_error, a_json, a_message: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "ReplyRequest.h"
#include "ResponseHandler139d820.h"

// The balances of the reply, with room for one in place.
using BalanceList_139fb30 = InlineList<Balance139d820, 1>;
static_assert(sizeof(BalanceList_139fb30) == 0xA8, "BalanceList_139fb30 size");

// Fills one item of the list in from its JSON object.
using BalanceConverter_139e130 = void (*)(void* a_json, Balance139d820* a_value, std::uint64_t* a_error, Text1331110* a_message);

// Fills a list in from the JSON array at a path, one item at a time.
bool ReadList_139e130(JsonReader* a_reader, const char* a_path, BalanceConverter_139e130 a_convert, BalanceList_139fb30* a_list, bool a_quietErr, bool a_quietMissing);

// Releases the list.
void Function139e510(void* a_value);

extern "C" {
extern const char Text_1b01708[];  // the name of the converter of the list
}

// A request for the list of the player's balances.
class BalanceListRequest_139fb30 : public ReplyRequest<ObjectOwner<BalanceList_139fb30>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x139fb30

    // Called first with every reply. guess: it writes it to the log.
    void Function139fec0(ServiceReply& a_reply);
};
