// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// LinkableAccountRequest13bab90: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b8930: GUESS(low) STANDIN; what the request asks for
// g_path1b06738: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_path, a_session: GUESS(low)
// LinkParams13bab90, MakeUrl1430af0: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13b8930;  // its WebRequest has Prepare at 0x13b8930

extern const char g_path1b06738[];  // external: 0x1b06738, a part of a path

// The account; the constructor only passes it on.
struct LinkParams13bab90;

bnet::Url MakeUrl1430af0(const char* a_path, const LinkParams13bab90& a_params);  // callee at 0x1430af0

// Asks whether an account can be linked.
class LinkableAccountRequest13bab90 : public WebRequest<Reply13b8930>
{
public:
    LinkableAccountRequest13bab90(std::shared_ptr<Session> a_session, const LinkParams13bab90& a_params, RequestCallback<Reply13b8930>&& a_callback);  // compared: 0x13bab90
    ~LinkableAccountRequest13bab90() override;  // 00
};
