// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin note: KinectEvent::Init resembles powerof3/CommonLibSSE@654e55f include/RE/K/KinectEvent.h:17
//   (GPL-3.0-or-later); that file was not opened while drafting and nothing was adapted from it.
// Origin note: BSInputEventQueue::PushOntoInputQueue resembles CharmedBaryon/CommonLibSSE-NG@b93280e
//   src/RE/B/BSInputEventQueue.cpp:89 (MIT); that file was not opened while drafting and nothing was adapted from it.
// BSInputEventQueue, InputEvent, IDEvent, KinectEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::EnqueueKinectEvent, BSInputEventQueue::kinectEventCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, InputEvent::next, IDEvent::userEvent, KinectEvent::heard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::kinectEvents, BSInputEventQueue::queueHead, BSInputEventQueue::queueTail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::PushOntoInputQueue, KinectEvent::Init, unknown00, unknown1C, unknown20, unknown388: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    BSFixedString& operator=(const BSFixedString& a_rhs);  // external

    const char* data;  // 00
};

struct InputEvent
{
    std::uint8_t unknown00[0x10];  // 00
    InputEvent*  next;             // 10
};
static_assert(offsetof(InputEvent, next) == 0x10, "InputEvent::next offset");
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

struct IDEvent : public InputEvent
{
    BSFixedString userEvent;        // 18
    std::uint8_t  unknown20[0x08];  // 20
};
static_assert(offsetof(IDEvent, userEvent) == 0x18, "IDEvent::userEvent offset");
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

struct KinectEvent : public IDEvent
{
    void Init(const BSFixedString& a_userEvent, const BSFixedString& a_heard)
    {
        userEvent = a_userEvent;
        heard = a_heard;
    }

    BSFixedString heard;  // 28
};
static_assert(offsetof(KinectEvent, heard) == 0x28, "KinectEvent::heard offset");
static_assert(sizeof(KinectEvent) == 0x30, "KinectEvent size");

class BSInputEventQueue
{
public:
    void PushOntoInputQueue(InputEvent* a_event)
    {
        if (!queueHead) {
            queueHead = a_event;
        }
        if (queueTail) {
            queueTail->next = a_event;
        }
        queueTail = a_event;
        queueTail->next = nullptr;
    }

    void EnqueueKinectEvent(const BSFixedString& a_userEvent, const BSFixedString& a_heard);  // compared: 0xcfb640

    std::uint8_t  unknown00[0x18];     // 000
    std::uint32_t kinectEventCount;    // 018
    std::uint8_t  unknown1C[0x33C];    // 01C
    KinectEvent   kinectEvents[1];     // 358
    std::uint8_t  unknown388[0x1D0];   // 388
    InputEvent*   queueHead;           // 558
    InputEvent*   queueTail;           // 560
};
static_assert(offsetof(BSInputEventQueue, kinectEventCount) == 0x18, "kinectEventCount offset");
static_assert(offsetof(BSInputEventQueue, kinectEvents) == 0x358, "kinectEvents offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "queueTail offset");
