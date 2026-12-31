// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb2570 BSStringPool::Entry::release8
// CI hash: 0xeb2570 ?release8@Entry@BSStringPool@@SAXAEAPEBD@Z
// Adapted bodies: none
// entry, table, flags, done, expected, count, bucket, guard, current, link, candidate: GUESS(low)
#include "BSStringPool_eb2570.h"

// Gives up one reference to a pooled string and clears the caller's pointer. The last reference takes the string out of the pool,
// under the lock of its bucket. A count that has reached its maximum stays there, and the string is never freed.
void BSStringPool::Entry::release8(const char*& a_entry)
{
    if (a_entry) {
        Entry* const       entry = reinterpret_cast<Entry*>(const_cast<char*>(a_entry)) - 1;
        BucketTable* const table = BucketTable::GetSingleton();
        if (table->initialized) {
            std::uint32_t flags = entry->flags;
            bool          done;
            do {
                const std::uint32_t expected = flags;
                const std::uint32_t count = expected & kRefCountMask;
                if (count == 1) {
                    const std::uint32_t          bucket = expected >> 16;
                    const BSSpinLockGuard_eb2570 guard(table->locks[bucket & 0x1F]);
                    // Another thread may have taken a reference before the lock was held.
                    const std::uint32_t current = entry->flags;
                    if ((current & kRefCountMask) == 1) {
                        Entry** link = &table->buckets[bucket];
                        done = false;
                        while (!done) {
                            Entry* const candidate = *link;
                            if (!candidate) {
                                done = true;
                            } else if (candidate == entry) {
                                *link = candidate->next;
                                candidate->flags;  // the image reads the flags once more here and leaves the value unused
                                MemoryManager::Instance().Deallocate(candidate, false);
                                done = true;
                            } else {
                                link = &candidate->next;
                            }
                        }
                    } else {
                        // atomic: drop one reference if the count is still the one just read
                        flags = _InterlockedCompareExchange(&entry->flags, current - 1, current);
                        done = flags == current;
                    }
                } else if (count < kRefCountMask) {
                    // atomic: drop one reference if the count is still the one just read
                    flags = _InterlockedCompareExchange(&entry->flags, flags - 1, flags);
                    done = flags == expected;
                } else {
                    break;
                }
            } while (!done);
        }
    }
    a_entry = nullptr;
}
