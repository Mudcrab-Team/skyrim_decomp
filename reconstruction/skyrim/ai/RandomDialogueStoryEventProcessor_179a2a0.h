// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through BSTEventSink.h).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RandomDialogueStoryEventProcessor: EXE_RTTI
// BGSEventProcessedEvent: EXE_RTTI
#pragma once

#include "declarations/BSTEventSink.h"

struct BGSEventProcessedEvent;

// The sink has nothing to release.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}

namespace
{
    // Told when the story manager has handled an event.
    struct RandomDialogueStoryEventProcessor : public BSTEventSink<BGSEventProcessedEvent>
    {
        BSEventNotifyControl ProcessEvent(const BGSEventProcessedEvent* a_event, BSTEventSource<BGSEventProcessedEvent>* a_eventSource) override;
    };
}
