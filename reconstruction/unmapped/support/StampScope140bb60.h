// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StampScope140bb60, StampRecord140bb60, StampScope140bb60::record, StampScope140bb60::kind, StampScope140bb60::unk10, StampRecord140bb60::unk00, StampRecord140bb60::stamps, NanosecondsNow, a_record, a_kind, a_unk10, frequency, counter, whole, part: GUESS(low) STANDIN
// _Query_perf_frequency, _Query_perf_counter: OBSERVED; imported from the C++ runtime under these names
#pragma once

#include <cstdint>

extern "C" std::int64_t _Query_perf_frequency();  // callee at 0x15a6eea
extern "C" std::int64_t _Query_perf_counter();    // callee at 0x15a6ee4

// Current time of the performance counter in nanoseconds; whole seconds and the rest are converted
// apart, the same split as in the C++ runtime library's steady clock.
inline std::int64_t NanosecondsNow()
{
    const std::int64_t frequency = _Query_perf_frequency();
    const std::int64_t counter = _Query_perf_counter();
    const std::int64_t whole = counter / frequency * 1000000000;
    const std::int64_t part = counter % frequency * 1000000000 / frequency;
    return whole + part;
}

// guess: receives the start times of three kinds of work.
struct StampRecord140bb60
{
    std::uint64_t unk00;      // 00
    std::int64_t  stamps[3];  // 08
};

// guess: notes in a record when a piece of work starts.
class StampScope140bb60
{
public:
    StampScope140bb60(StampRecord140bb60* a_record, int a_kind);                         // compared: 0x140bb60
    StampScope140bb60(StampRecord140bb60* a_record, int a_kind, std::uint64_t a_unk10);  // compared: 0x140bc70

private:
    StampRecord140bb60* record;  // 00
    int                 kind;    // 08
    std::uint64_t       unk10;   // 10
};
static_assert(sizeof(StampScope140bb60) == 0x18, "StampScope140bb60 size");
