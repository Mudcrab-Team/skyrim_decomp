// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// PurchaseAgainRequest13a0b80: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1373540: GUESS(low) STANDIN; what the request asks for
// g_path1b017b0: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session, a_text: GUESS(low)
// PurchaseParams13a0b80, WriteParams13a1220: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply1373540;  // its WebRequest has Prepare at 0x1373540

extern const char g_path1b017b0[];  // external: 0x1b017b0, a part of a path

// What is bought; the constructor only passes it on.
struct PurchaseParams13a0b80;

void WriteParams13a1220(WebRequestResult& a_text, const PurchaseParams13a0b80& a_params);  // callee at 0x13a1220

// Buys something from the store. guess: a second form for the same purchase.
class PurchaseAgainRequest13a0b80 : public WebRequest<Reply1373540>
{
public:
    PurchaseAgainRequest13a0b80(std::shared_ptr<Session> a_session, const PurchaseParams13a0b80& a_params,
        RequestCallback<Reply1373540>&& a_callback);  // compared: 0x13a0b80
    ~PurchaseAgainRequest13a0b80() override;  // 00
};
