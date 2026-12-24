// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf87b0 hkbStateMachine::UpdateTransitionIntervalsForEvent
// CI hash: 0xaf87b0 ?UpdateTransitionIntervalsForEvent@hkbStateMachine@@QEBAXHPEBVTransitionInfoArray@@AEAU?$hkArray@E@@@Z
// Adapted bodies: none
#include "hkbStateMachine_af87b0.h"

// Keeps for every transition which of its two spans are open.
void hkbStateMachine::UpdateTransitionIntervalsForEvent(std::int32_t a_eventId, const TransitionInfoArray* a_transitions, hkArray<std::uint8_t>& a_intervals) const
{
    if (a_transitions) {
        const std::int32_t count = a_transitions->transitions._size;
        for (std::int32_t i = 0; i < count; i++) {
            const TransitionInfo& transition = a_transitions->transitions._data[i];
            std::uint8_t&         open = a_intervals._data[i];
            if (transition.flags & 2) {
                open |= SelectBits(transition.initiateInterval.enterEventId != a_eventId, 2);
                open &= ClearBits(transition.initiateInterval.exitEventId == a_eventId, 2);
            }
            if (transition.flags & 1) {
                open |= SelectBits(transition.triggerInterval.enterEventId != a_eventId, 1);
                open &= ClearBits(transition.triggerInterval.exitEventId == a_eventId, 1);
            }
        }
    }
}
