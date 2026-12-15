// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSBodyPartData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function38c210, parts, BGSBodyPart, Function38aca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSBodyPart
{
public:
    void Function38aca0(void* a_arg1, unsigned a_arg2, void* a_arg3);
};

class BGSBodyPartData
{
public:
    virtual ~BGSBodyPartData();  // 00
    void Function38c210(void* a_arg1, unsigned a_arg2, void* a_arg3);  // compared: 0x38c210

    BGSBodyPart* parts[6];  // 08
};
static_assert(offsetof(BGSBodyPartData, parts) == 0x08, "parts offset");
