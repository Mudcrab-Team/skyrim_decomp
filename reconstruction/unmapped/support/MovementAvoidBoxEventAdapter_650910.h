// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAvoidBoxEventAdapter, BSTEventSink, PositionPlayerEvent: EXE_RTTI
// BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, ::kContinue, ::kStop, a_event, a_eventSource, PositionPlayerEvent::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T, MovementManager3230010, ::Function1210df0, a_arg1, g_movementManager3230010, kMovementContext, kEventType3, context: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstdint>

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class T>
class BSTEventSource;

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                              // 00
    virtual BSEventNotifyControl ProcessEvent(const T* a_event, BSTEventSource<T>* a_eventSource) = 0;  // 01
};

struct PositionPlayerEvent
{
    std::uint32_t type;  // 00
};

class MovementManager3230010
{
public:
    void Function1210df0(std::uint32_t a_arg1);
};
extern MovementManager3230010* g_movementManager3230010;

class MovementAvoidBoxEventAdapter : public BSTEventSink<PositionPlayerEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // 01
};
