// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// 0xde9360 Functionde9360
// Adapted bodies: none
#include "FreeFunction_de9360.h"

// Reports every function that took any time; a name goes along when the frame does not have it yet.
void Functionde9360(Profiler_de9360* a_profiler, Frame_de9360* a_frame)
{
    LockGuard_de9360 guard(&a_profiler->lock);
    for (auto total = FirstPlace_de9360(a_profiler->totals.hash); !total.IsEnd(); ++total) {
        if (total->second.ticks > 0) {
            CallRecord_de9360 record;
            record.function = total->first;
            record.calls = total->second.calls;
            record.microseconds = total->second.ticks * kMicroseconds_de9360 / GetTicksPerSecond_df0f20();
            a_frame->stats->records.PushBack(record);

            auto name = FindPlace_de9360(a_profiler->names.hash, record.function);
            if (!name.IsEnd()) {
                FrameStats_de9360* stats = a_frame->stats;
                auto               reported = FindPlace_de9360(stats->names.hash, record.function);
                if (reported == TablePlace_de9360<decltype(stats->names.hash)>()) {
                    stats->names.Set(record.function, name->second);
                }
            }
        }
    }
}
