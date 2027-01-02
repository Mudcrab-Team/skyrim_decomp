// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged job headers included below, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// NotifyJobThreadForBegin: CRASHLOGGER_PDB(59818@2026.10.24)
// JobRequest_ebdeb0, JobRequest_ebdeb0::list, JobRequest_ebdeb0::unk08, JobRequest_ebdeb0::unk0C, JobRequest_ebdeb0::version, ThreadsLeft_ebdeb0, ThreadsLeft_ebdeb0::value, RingEntry_ebdeb0, RingEntry_ebdeb0::request, RingEntry_ebdeb0::threadCount, RingEntry_ebdeb0::threadsLeft, RingPosition_ebdeb0, RingPosition_ebdeb0::value, RingPosition_ebdeb0::MoveFrom, JobRing_ebdeb0, JobRing_ebdeb0::kEntryCount, JobRing_ebdeb0::EntryAt, JobRing_ebdeb0::DropFinished, JobRing_ebdeb0::Push, JobRing_ebdeb0::entries, JobRing_ebdeb0::first, JobRing_ebdeb0::end, JobRing_ebdeb0::reserved, g_manyThreadRing_ebdeb0, g_workerRing_ebdeb0, kManyThreadsFlagBit_ebdeb0, kManyThreadsLimit_ebdeb0, a_list, a_threadCount, a_value, a_other, a_expected, a_next, a_position, a_request: GUESS(low)
// ReleaseSemaphore: SYSTEM (Win32 API)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bssystem/JobListLocal_ebbe30.h"
#include "bssystem/JobSemaphore_e4a60.h"
#include "unmapped/support/JobList_ebc070.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_previousCount);

// Which list the threads shall work on, and the version it had when they were asked.
struct JobRequest_ebdeb0
{
    JobListLocalebbe30* list;     // 00
    std::uint32_t       unk08;    // 08
    std::uint32_t       unk0C;    // 0C
    std::uint32_t       version;  // 10
};
static_assert(sizeof(JobRequest_ebdeb0) == 0x18, "JobRequest_ebdeb0 size");

// How many threads still have to take a request.
struct ThreadsLeft_ebdeb0
{
    explicit ThreadsLeft_ebdeb0(std::uint32_t a_value) : value(a_value) {}

    // Takes over the number of the other one.
    ThreadsLeft_ebdeb0& operator=(const ThreadsLeft_ebdeb0& a_other)
    {
        value = a_other.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

// One place of the ring.
struct RingEntry_ebdeb0
{
    RingEntry_ebdeb0(const JobRequest_ebdeb0& a_request, std::uint32_t a_threadCount)
        : request(a_request), threadCount(a_threadCount), threadsLeft(a_threadCount)
    {
    }

    JobRequest_ebdeb0  request;      // 00
    std::uint32_t      threadCount;  // 18
    ThreadsLeft_ebdeb0 threadsLeft;  // 1C
};
static_assert(sizeof(RingEntry_ebdeb0) == 0x20, "RingEntry_ebdeb0 size");

// A running position in the ring. volatile: several threads move it on without a lock, so each read has to be a new one.
struct RingPosition_ebdeb0
{
    // Moves the position on if it is still as expected; returns what it was.
    // volatile: parameters kept in memory for the atomic compare-exchange read-back.
    std::uint64_t MoveFrom(volatile std::uint64_t a_expected, volatile std::uint64_t a_next)
    {
        const long long next = a_next;
        const long long expected = a_expected;
        // atomic: another thread may move the position at the same time
        return _InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(&value), next, expected);
    }

    // volatile: shared ring position updated concurrently across threads without a lock.
    volatile std::uint64_t value;  // 00
};
static_assert(sizeof(RingPosition_ebdeb0) == 0x08, "RingPosition_ebdeb0 size");

// The ring of requests for the job threads: the queue of bssystem/JobQueue_e4b30.h with what is needed to add to it. That
// header only has the plain numbers that the start-up code clears, so the ring is declared again here.
class JobRing_ebdeb0
{
public:
    static constexpr std::size_t kEntryCount = 256;

    RingEntry_ebdeb0& EntryAt(std::uint64_t a_position) { return entries[a_position % kEntryCount]; }

    // Gives back the oldest entries that no thread has to take any more.
    void DropFinished()
    {
        std::uint64_t position = first.value;
        std::uint64_t last = end.value;
        for (;;) {
            const std::uint64_t expected = position;
            const std::uint64_t next = position + 1;
            if (position % kEntryCount == last % kEntryCount || EntryAt(position).threadsLeft.value != 0) {
                break;
            }
            position = first.MoveFrom(expected, next);
            last = end.value;
            if (position == expected) {
                position = next;
            }
        }
    }

    // Adds a request for a number of threads. Returns false when the ring is full.
    bool Push(const JobRequest_ebdeb0& a_request, std::uint32_t a_threadCount)
    {
        DropFinished();
        std::uint64_t seen = reserved.value;
        bool          added = false;
        for (std::uint64_t oldest = first.value, slot = seen, next = seen + 1; !added;
             oldest = first.value, slot = seen, next = seen + 1) {
            if (static_cast<std::uint8_t>(oldest ^ next) == 0) {
                return false;
            }
            // atomic: another thread may reserve the same slot
            seen = _InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(&reserved.value), next, slot);
            added = seen == slot;
            if (added) {
                EntryAt(slot) = RingEntry_ebdeb0(a_request, a_threadCount);
                // memory barrier: the entry has to be complete before the job threads see it
                _mm_mfence();
                while (end.value != slot) {
                    SwitchToThread();
                }
                end.value = next;
            } else {
                SwitchToThread();
                DropFinished();
            }
        }
        return true;
    }

    RingEntry_ebdeb0    entries[kEntryCount];  // 0000
    RingPosition_ebdeb0 first;                 // 2000
    RingPosition_ebdeb0 end;                   // 2008
    RingPosition_ebdeb0 reserved;              // 2010
};
static_assert(offsetof(JobRing_ebdeb0, first) == 0x2000, "JobRing_ebdeb0::first offset");
static_assert(offsetof(JobRing_ebdeb0, reserved) == 0x2010, "JobRing_ebdeb0::reserved offset");

extern JobRing_ebdeb0 g_manyThreadRing_ebdeb0;  // 0x33187f0
extern JobRing_ebdeb0 g_workerRing_ebdeb0;      // 0x33167d0

// The flag of a list that the second group of threads may help with, and how many of them at most.
constexpr std::uint32_t kManyThreadsFlagBit_ebdeb0 = 6;
constexpr std::uint32_t kManyThreadsLimit_ebdeb0 = 26;

void NotifyJobThreadForBegin(JobListLocalebbe30* a_list);  // compared: 0xebdeb0
