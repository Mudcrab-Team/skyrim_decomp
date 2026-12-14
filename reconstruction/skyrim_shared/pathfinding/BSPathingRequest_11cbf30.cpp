// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11cbf30 BSPathingRequest::Func6_1410B9E40
// Adapted bodies: none
#include "BSPathingRequest_11cbf30.h"

void BSPathingRequest::Func6_1410B9E40(PathingLogSink* a_sink)
{
    std::uint8_t buffer[0x104];

    CopyPathingBuffer(start, buffer, 0x104);
    a_sink->vtable->Format(a_sink, 0, 1, "Origin: %s", buffer);

    CopyPathingBuffer(goal, buffer, 0x104);
    a_sink->vtable->Format(a_sink, 0, 1, "Destination: %s", buffer);
}
