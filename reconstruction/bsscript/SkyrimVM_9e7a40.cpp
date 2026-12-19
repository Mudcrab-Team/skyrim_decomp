// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e7a40 SleepStopArguments::Send
// Adapted bodies: none
#include "SkyrimVM_9e7a40.h"

std::uint32_t SleepStopArguments::Send(std::uint64_t a_handle)
{
    static ScriptEventName eventName("OnSleepStop");
    constexpr std::uint32_t kScriptMemoryContext = 20;
    MemoryContextScope context(kScriptMemoryContext);
    vm->impl->SendEvent(a_handle, eventName, this);
    return 1;
}
