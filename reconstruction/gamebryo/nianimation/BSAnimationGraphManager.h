// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// BSAnimationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTEventSink_UBSAnimationGraphEvent: STANDIN EXE_RTTI
// BSAnimationGraphManager::~BSAnimationGraphManager: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTEventSink_UBSAnimationGraphEvent::~BSTEventSink_UBSAnimationGraphEvent, unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTEventSink_UBSAnimationGraphEvent
{
public:
    virtual ~BSTEventSink_UBSAnimationGraphEvent() = default;
};
static_assert(sizeof(BSTEventSink_UBSAnimationGraphEvent) == 0x8, "BSTEventSink_UBSAnimationGraphEvent size");

class BSAnimationGraphManager : public BSTEventSink_UBSAnimationGraphEvent
{
public:
    BSAnimationGraphManager();
    virtual ~BSAnimationGraphManager();  // compared: 0xbc3c30 (scalar deleting destructor)

    // BSAnimationGraphManager::Functionbc0fb0: GUESS(low); forwards this+0x10 to the tail target
    void Functionbc0fb0(void* a_arg);
    // BSAnimationGraphManager::Functionbc0e60: GUESS(low); forwards this+0x10 to the other tail target
    void Functionbc0e60(void* a_arg1, void* a_arg2);
    // BSAnimationGraphManager::Functionbc0bf0: GUESS(low); locked lookup forwarding this+0x10
    bool Functionbc0bf0(void* a_arg);
    // BSAnimationGraphManager::Functionbc0e70: GUESS(low); builds a scrap array and forwards to Functionbc0c10
    bool Functionbc0e70(void* a_arg2, void* a_arg3);

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0xB0];  // 08
};
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");
