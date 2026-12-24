// Source exposure: binary-analysis (the pinned image listing; the runtime library's header text for its clock).
// Code origin: original reconstruction from the pinned image listing; the clock classes have the shape of the runtime library's own, whose headers the project does not accept in a unit.
// SPDX-License-Identifier: CC0-1.0
// WaitTarget12fd520, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, IsDone, Pump, unk08, busy, WakeTime12fd520, WakeTime12fd520::seconds, WakeTime12fd520::nanoseconds, WakeTimeAfter, SleepFor, a_duration, a_count, a_steps, a_other, a_sinceEpoch, a_time, time, wake, Milliseconds12fd520, ClockSteps12fd520, Nanoseconds12fd520, ClockSteps12fd520::count, Milliseconds12fd520::count, Moment12fd520, Count, count, Now, SinceEpoch, sinceEpoch: GUESS(low) STANDIN
// PollOwner12fd520, PollOwner12fd520::WaitForFirst, PollOwner12fd520::WaitForSecond, pollMilliseconds, first, second, unk0000, unkB7BC, unkB7D8, unk11: GUESS(low) STANDIN; a partial view
// _Xtime_get_ticks, _Thrd_sleep: OBSERVED; imported from the C++ runtime under these names
#pragma once

#include <atomic>
#include <cstdint>

// Moment at which a sleeping thread wakes up.
struct WakeTime12fd520
{
    std::int64_t seconds;      // 00
    long         nanoseconds;  // 08
};
static_assert(sizeof(WakeTime12fd520) == 0x10, "WakeTime12fd520 size");

extern "C" std::int64_t _Xtime_get_ticks();                      // callee at 0x15a6ede
extern "C" void         _Thrd_sleep(const WakeTime12fd520* a_time);  // callee at 0x15a6ef0

// A number of clock steps of 100 nanoseconds.
struct ClockSteps12fd520
{
    explicit ClockSteps12fd520(const std::int64_t& a_count) :
        count(a_count)
    {
    }

    std::int64_t Count() const { return count; }

    std::int64_t count;  // 00
};

// A number of milliseconds.
struct Milliseconds12fd520
{
    explicit Milliseconds12fd520(const int& a_count) :
        count(a_count)
    {
    }

    std::int64_t Count() const { return count; }

    std::int64_t count;  // 00
};

// A number of nanoseconds.
struct Nanoseconds12fd520
{
    explicit Nanoseconds12fd520(const std::int64_t& a_count) :
        count(a_count)
    {
    }

    explicit Nanoseconds12fd520(const ClockSteps12fd520& a_steps) :
        count(a_steps.Count() * 100)
    {
    }

    Nanoseconds12fd520& operator+=(const Nanoseconds12fd520& a_other)
    {
        count += a_other.count;
        return *this;
    }

    Nanoseconds12fd520& operator-=(const Nanoseconds12fd520& a_other)
    {
        count -= a_other.count;
        return *this;
    }

    std::int64_t count;  // 00
};

// A moment on the system clock.
class Moment12fd520
{
public:
    explicit Moment12fd520(const ClockSteps12fd520& a_sinceEpoch) :
        sinceEpoch(a_sinceEpoch)
    {
    }

    // noexcept: guess, as the C++ standard declares the clock's function; the runtime import inside it is a C function.
    static Moment12fd520 Now() noexcept { return Moment12fd520(ClockSteps12fd520(_Xtime_get_ticks())); }

    ClockSteps12fd520 SinceEpoch() const { return sinceEpoch; }

private:
    ClockSteps12fd520 sinceEpoch;  // 00
};

// Moment that is the given time from now, or zero for a time that is not positive. The steps are those the image shows inline in both callers.
inline WakeTime12fd520 WakeTimeAfter(const Milliseconds12fd520& a_duration)
{
    WakeTime12fd520 wake;
    if (a_duration.Count() <= 0) {
        wake.seconds = 0;
        wake.nanoseconds = 0;
    } else {
        Nanoseconds12fd520 time(Moment12fd520::Now().SinceEpoch());
        time += Nanoseconds12fd520(a_duration.Count() * 1000000);
        wake.seconds = time.count / 1000000000;
        time -= Nanoseconds12fd520(wake.seconds * 1000000000);
        wake.nanoseconds = static_cast<long>(time.count);
    }
    return wake;
}

// Lets the calling thread sleep for the given time.
inline void SleepFor(const Milliseconds12fd520& a_duration)
{
    WakeTime12fd520 wake = WakeTimeAfter(a_duration);
    _Thrd_sleep(&wake);
}

// Work that is driven by polling. guess: slot 02 begins the work and slot 03 carries it on.
class WaitTarget12fd520
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool IsDone();

    // Drives work that is not done one step further and begins it first when that has not happened.
    void Pump()
    {
        if (!IsDone()) {
            if (!busy.load()) {
                Unk02();
                busy.store(true);
            }
            Unk03();
        }
    }

private:
    std::uint64_t     unk08;  // 08
    std::atomic<bool> busy;   // 10
    std::uint8_t      unk11[7];  // 11
};
static_assert(sizeof(WaitTarget12fd520) == 0x18, "WaitTarget12fd520 size");

// Owner of two pieces of polled work.
class PollOwner12fd520
{
public:
    void WaitForSecond();  // compared: 0x12fd520
    void WaitForFirst();   // compared: 0x12fd640

private:
    std::uint8_t      unk0000[0xb7b8];   // 0000
    int               pollMilliseconds;  // B7B8
    std::uint8_t      unkB7BC[4];        // B7BC
    WaitTarget12fd520 first;             // B7C0
    std::uint8_t      unkB7D8[0x2050];   // B7D8
    WaitTarget12fd520 second;            // D828
};
