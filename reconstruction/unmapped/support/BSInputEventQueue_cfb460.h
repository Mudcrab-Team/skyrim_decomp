// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin note: BSInputEventQueue::PushOntoInputQueue resembles CharmedBaryon/CommonLibSSE-NG@b93280e
//   src/RE/B/BSInputEventQueue.cpp:89 (MIT); that file was not opened while drafting and nothing was adapted from it.
// BSInputEventQueue, InputEvent, IDEvent, MouseMoveEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::EnqueueMouseMoveEvent, BSInputEventQueue::mouseEventCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, InputDevice, kMouse, InputEvent::device, InputEvent::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDEvent::userEvent, MouseMoveEvent::mouseInputX, MouseMoveEvent::mouseInputY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::mouseEvents, BSInputEventQueue::queueHead, BSInputEventQueue::queueTail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::PushOntoInputQueue, MouseMoveEvent::Init, GetEmptyFixedString: GUESS(low)
// unknown00, unknown0C, unknown10, unknown20, unknown2D8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    BSFixedString& operator=(const BSFixedString& a_rhs);  // external

    const char* data;  // 00
};

const BSFixedString& GetEmptyFixedString();  // external

enum class InputDevice : std::uint32_t
{
    kMouse = 1
};

struct InputEvent
{
    std::uint8_t  unknown00[0x08];  // 00
    InputDevice   device;           // 08
    std::uint32_t unknown0C;        // 0C
    InputEvent*   next;             // 10
};
static_assert(offsetof(InputEvent, device) == 0x08, "InputEvent::device offset");
static_assert(offsetof(InputEvent, next) == 0x10, "InputEvent::next offset");
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

struct IDEvent : public InputEvent
{
    BSFixedString userEvent;        // 18
    std::uint8_t  unknown20[0x08];  // 20
};
static_assert(offsetof(IDEvent, userEvent) == 0x18, "IDEvent::userEvent offset");
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

struct MouseMoveEvent : public IDEvent
{
    void Init(std::int32_t a_deltaX, std::int32_t a_deltaY)
    {
        device = InputDevice::kMouse;
        mouseInputX = a_deltaX;
        mouseInputY = a_deltaY;
        userEvent = GetEmptyFixedString();
    }

    std::int32_t mouseInputX;  // 28
    std::int32_t mouseInputY;  // 2C
};
static_assert(offsetof(MouseMoveEvent, mouseInputX) == 0x28, "MouseMoveEvent::mouseInputX offset");
static_assert(offsetof(MouseMoveEvent, mouseInputY) == 0x2C, "MouseMoveEvent::mouseInputY offset");
static_assert(sizeof(MouseMoveEvent) == 0x30, "MouseMoveEvent size");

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

    void EnqueueMouseMoveEvent(std::int32_t a_deltaX, std::int32_t a_deltaY);  // compared: 0xcfb460

    std::uint8_t   unknown00[0x0C];     // 000
    std::uint32_t  mouseEventCount;     // 00C
    std::uint8_t   unknown10[0x298];    // 010
    MouseMoveEvent mouseEvents[1];      // 2A8
    std::uint8_t   unknown2D8[0x280];   // 2D8
    InputEvent*    queueHead;           // 558
    InputEvent*    queueTail;           // 560
};
static_assert(offsetof(BSInputEventQueue, mouseEventCount) == 0x0C, "mouseEventCount offset");
static_assert(offsetof(BSInputEventQueue, mouseEvents) == 0x2A8, "mouseEvents offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "queueTail offset");
