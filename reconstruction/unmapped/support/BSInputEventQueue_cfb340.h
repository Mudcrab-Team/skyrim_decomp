// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputEventQueue, InputEvent, ButtonEvent, BSFixedString, queueHead, queueTail, buttonEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::EnqueueButtonEvent, buttonEventCount, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEmptyFixedString, PushOntoInputQueue, device, eventType, next, userEvent, idCode, value, heldDownSecs: GUESS(low)
// data, unk00, unk08, unk208, pad24, kMaxButtonEvents: GUESS(low)
// Origin note: PushOntoInputQueue resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSInputEventQueue.cpp:89 (MIT); not opened while drafting, nothing adapted.
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);  // external

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

const BSFixedString& GetEmptyFixedString();  // external

class InputEvent
{
public:
    std::uint8_t  unk00[0x08];  // 00
    std::uint32_t device;       // 08
    std::uint32_t eventType;    // 0C
    InputEvent*   next;         // 10
};
static_assert(offsetof(InputEvent, device) == 0x08, "InputEvent::device offset");
static_assert(offsetof(InputEvent, next) == 0x10, "InputEvent::next offset");
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class ButtonEvent : public InputEvent
{
public:
    BSFixedString userEvent;     // 18
    std::uint32_t idCode;        // 20
    std::uint32_t pad24;         // 24
    float         value;         // 28
    float         heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, userEvent) == 0x18, "ButtonEvent::userEvent offset");
static_assert(offsetof(ButtonEvent, idCode) == 0x20, "ButtonEvent::idCode offset");
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");

class BSInputEventQueue
{
public:
    static constexpr std::uint32_t kMaxButtonEvents = 10;

    void EnqueueButtonEvent(std::uint32_t a_device, std::uint32_t a_idCode, float a_value, float a_heldDownSecs);  // compared: 0xcfb340

    void PushOntoInputQueue(InputEvent* a_event)
    {
        if (!queueHead) {
            queueHead = a_event;
        }
        if (queueTail) {
            queueTail->next = a_event;
        }
        queueTail       = a_event;
        a_event->next   = nullptr;
    }

    std::uint8_t  unk00[0x04];                    // 00
    std::uint32_t buttonEventCount;               // 04
    std::uint8_t  unk08[0x20];                    // 08
    ButtonEvent   buttonEvents[kMaxButtonEvents]; // 28
    std::uint8_t  unk208[0x350];                  // 208
    InputEvent*   queueHead;                      // 558
    InputEvent*   queueTail;                      // 560
};
static_assert(offsetof(BSInputEventQueue, buttonEventCount) == 0x04, "BSInputEventQueue::buttonEventCount offset");
static_assert(offsetof(BSInputEventQueue, buttonEvents) == 0x28, "BSInputEventQueue::buttonEvents offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "BSInputEventQueue::queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "BSInputEventQueue::queueTail offset");
