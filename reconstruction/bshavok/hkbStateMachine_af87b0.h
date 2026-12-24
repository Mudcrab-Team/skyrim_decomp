// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine: EXE_RTTI STANDIN; only what these functions need is declared
// TimeInterval, enterEventId, exitEventId, enterTime, exitTime, triggerInterval, initiateInterval, unk20, flags, unk44, SelectBits, ClearBits, transitions, UpdateTransitionIntervalsForEvent: GUESS(low); offsets and sizes are from the listing
// TransitionInfo, TransitionInfoArray: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbStateMachine (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The events that open and close a span of time.
struct TimeInterval
{
    std::int32_t enterEventId;  // 00
    std::int32_t exitEventId;   // 04
    float        enterTime;     // 08
    float        exitTime;      // 0C
};

struct TransitionInfo
{
    TimeInterval  triggerInterval;   // 00
    TimeInterval  initiateInterval;  // 10
    std::uint8_t  unk20[0x22];       // 20
    std::uint16_t flags;             // 42
    std::uint8_t  unk44[0x4];        // 44
};

// These bits, or none when the event is another one.
inline std::uint8_t SelectBits(bool a_isOther, std::int32_t a_bits)
{
    return static_cast<std::uint8_t>((static_cast<std::int32_t>(a_isOther) - 1) & a_bits);
}

// All bits but these, or all when the event is another one.
inline std::uint8_t ClearBits(bool a_isSame, std::int32_t a_bits)
{
    return static_cast<std::uint8_t>((static_cast<std::int32_t>(a_isSame) - 1) | ~a_bits);
}

class TransitionInfoArray : public hkReferencedObject
{
public:
    hkArray<TransitionInfo> transitions;  // 10
};

class hkbStateMachine : public hkReferencedObject
{
public:
    void UpdateTransitionIntervalsForEvent(std::int32_t a_eventId, const TransitionInfoArray* a_transitions, hkArray<std::uint8_t>& a_intervals) const;
};
