// Source exposure: mixed (sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// hkJobQueue_bf9f00, getQueueIndexForJob, hkJob: SYMBOLS(tesv-2013-map); hkJobQueue there, the address suffix is added here
// CustomQueue, jobType, jobSubType, queueIndex, firstTypeQueue, customQueues, numCustomQueues, kMaxCustomQueues, unk00, unk02, unk06, unk50, a_job: GUESS(low)
// hkJobQueue_bf9f00: STANDIN GUESS(low); partial view
#pragma once

#include <cstddef>
#include <cstdint>

// The head of every job.
struct hkJob
{
    std::uint8_t jobSubType;  // 00
    std::uint8_t jobType;  // 01
};

// The merged hkJobQueue_bf9f60.h has no name for the queue table at 0x4C.
class hkJobQueue_bf9f00
{
public:
    static constexpr int kMaxCustomQueues = 2;

    // A queue that takes only one kind of job.
    struct CustomQueue
    {
        std::uint8_t jobType;  // 00
        std::uint8_t unk01[0x03];  // 01
        std::uint8_t jobSubType;  // 04
        std::uint8_t queueIndex;  // 05
        std::uint8_t unk06[0x02];  // 06
    };
    static_assert(sizeof(CustomQueue) == 0x08, "CustomQueue size");

    // The queue a job goes into: the one made for its kind, or the common one of its type.
    int getQueueIndexForJob(const hkJob& a_job);  // compared: 0xbf9f00

    std::uint8_t unk00[0x4C];  // 00
    std::int32_t firstTypeQueue;  // 4C
    std::uint8_t unk50[0x04];  // 50
    CustomQueue customQueues[kMaxCustomQueues];  // 54
    std::int32_t numCustomQueues;  // 64
};
static_assert(offsetof(hkJobQueue_bf9f00, firstTypeQueue) == 0x4C, "hkJobQueue_bf9f00::firstTypeQueue offset");
static_assert(offsetof(hkJobQueue_bf9f00, customQueues) == 0x54, "hkJobQueue_bf9f00::customQueues offset");
static_assert(offsetof(hkJobQueue_bf9f00, numCustomQueues) == 0x64, "hkJobQueue_bf9f00::numCustomQueues offset");
