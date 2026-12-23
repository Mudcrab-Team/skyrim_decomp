// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// StoreRequest143edc0: GUESS(low) STANDIN; named after the path or the values that it sends
// a_callback, a_params: GUESS(low)
// StoreParams143edc0, MakeUrl143f230: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

// What is asked for; the constructor only passes it on.
struct StoreParams143edc0;

// Asks the store for a list without a session.
class StoreRequest143edc0 : public WebRequest<Reply143d090>
{
public:
    StoreRequest143edc0(const StoreParams143edc0& a_params, RequestCallback<Reply143d090>&& a_callback);  // compared: 0x143edc0
    ~StoreRequest143edc0() override;  // 00

    bnet::Url MakeUrl143f230(const StoreParams143edc0& a_params);  // callee at 0x143f230
};
