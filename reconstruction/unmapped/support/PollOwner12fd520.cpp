// Source exposure: binary-analysis (the pinned image listing; the runtime library's header text for its clock).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x12fd520 PollOwner12fd520::WaitForSecond
// CI hash: 0x12fd520 ?WaitForSecond@PollOwner12fd520@@QEAAXXZ
// 0x12fd640 PollOwner12fd520::WaitForFirst
// CI hash: 0x12fd640 ?WaitForFirst@PollOwner12fd520@@QEAAXXZ
// Adapted bodies: none
#include "PollOwner12fd520.h"

// Drives the second piece of work until it is done and sleeps between two steps.
void PollOwner12fd520::WaitForSecond()
{
    while (true) {
        second.Pump();
        if (second.IsDone()) {
            break;
        }
        SleepFor(Milliseconds12fd520(pollMilliseconds));
    }
}

// Drives the first piece of work until it is done and sleeps between two steps.
void PollOwner12fd520::WaitForFirst()
{
    while (true) {
        first.Pump();
        if (first.IsDone()) {
            break;
        }
        SleepFor(Milliseconds12fd520(pollMilliseconds));
    }
}
