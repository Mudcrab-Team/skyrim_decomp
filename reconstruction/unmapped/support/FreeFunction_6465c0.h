// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through the included headers; names of merged units).
// Code origin: written from the pinned image listing; the calendar functions follow the declarations of skyrim/papyrus/Utility_a65210.h
// Function6465c0, CalendarDate_6465c0, BSString_6465c0, DayPeriod_6465c0, GetDateFromDaysPassed_6465c0, GetHourOfDay_6465c0, IsInPeriod_6465c0, FindPeriod_6465c0, GetDayOfMonth, GetMonth, GetYear, GetDayOfWeek, Set, Format, all members, parameters and g_* data: GUESS(low)
// BSFixedString, Setting: from the included headers, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bsmain/Setting_86b5d0.h"

// A day of a year.
class CalendarDate_6465c0
{
public:
    CalendarDate_6465c0();   // callee at 0x222cc0
    ~CalendarDate_6465c0();  // callee at 0x222d50

    std::uint16_t GetYear() const;        // callee at 0x222d70
    std::uint16_t GetDayOfMonth() const;  // callee at 0x222e80, counts from zero
    std::uint32_t GetMonth() const;       // callee at 0x222ee0, counts from zero
    std::uint16_t GetDayOfWeek() const;   // callee at 0x222f20, counts from zero

    std::uint16_t dayOfYear;  // 00
    std::uint16_t year;       // 02
};
static_assert(sizeof(CalendarDate_6465c0) == 0x4, "CalendarDate_6465c0 size");

// The engine's owning string; only what is used here is declared.
class BSString_6465c0
{
public:
    bool         Set(const char* a_text, std::uint32_t a_maxLength = 0);  // callee at 0x10d710
    std::int32_t Format(const char* a_format, ...);                       // callee at 0x127190

    // Takes a copy of the whole text.
    BSString_6465c0& operator=(const char* a_text)
    {
        Set(a_text);
        return *this;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString_6465c0) == 0x10, "BSString_6465c0 size");

// A named part of the day. One that starts later than it ends runs past midnight.
struct DayPeriod_6465c0
{
    const Setting* name;   // 00
    const Setting* start;  // 08
    const Setting* end;    // 10
};
static_assert(sizeof(DayPeriod_6465c0) == 0x18, "DayPeriod_6465c0 size");

constexpr std::int32_t  kDayPeriodCount_6465c0 = 7;
constexpr std::int32_t  kNoPeriod_6465c0 = -1;
constexpr std::uint16_t kDaysPerWeek_6465c0 = 7;
constexpr std::uint16_t kMonthsPerYear_6465c0 = 12;

// The words that stand for a part of the game time.
extern const BSFixedString g_dayOfWeekWord_3230300;   // data at 0x3230300
extern const BSFixedString g_dayOfMonthWord_3230308;  // data at 0x3230308
extern const BSFixedString g_monthWord_3230310;       // data at 0x3230310
extern const BSFixedString g_monthNameWord_3230318;   // data at 0x3230318
extern const BSFixedString g_yearWord_3230320;        // data at 0x3230320
extern const BSFixedString g_hourWord_3230328;        // data at 0x3230328
extern const BSFixedString g_hour12Word_3230330;      // data at 0x3230330
extern const BSFixedString g_meridiemWord_3230338;    // data at 0x3230338
extern const BSFixedString g_minuteWord_3230340;      // data at 0x3230340
extern const BSFixedString g_dayPeriodWord_3230348;   // data at 0x3230348
extern const BSFixedString g_timeSpanWord_3230350;    // data at 0x3230350

extern const Setting* const   g_monthNames_2079f80[kMonthsPerYear_6465c0];   // data at 0x2079f80
extern const Setting* const   g_weekDayNames_2079fe0[kDaysPerWeek_6465c0];   // data at 0x2079fe0
extern const DayPeriod_6465c0 g_dayPeriods_207a0c0[kDayPeriodCount_6465c0];  // data at 0x207a0c0
extern Setting                g_morningText_207a168;                         // data at 0x207a168
extern Setting                g_afternoonText_207a180;                       // data at 0x207a180
extern Setting                g_hoursText_207a1f8;                            // data at 0x207a1f8
extern Setting                g_minutesText_207a210;                           // data at 0x207a210

extern const char g_numberFormat_1b58584[];     // data at 0x1b58584
extern const char g_minuteFormat_190d888[];     // data at 0x190d888
extern const char g_noTimeFormat_190d890[];     // data at 0x190d890
extern const char g_hoursFormat_190d898[];       // data at 0x190d898
extern const char g_minutesFormat_190d8a0[];      // data at 0x190d8a0

void GetDateFromDaysPassed_6465c0(CalendarDate_6465c0& a_date, float a_daysPassed);  // callee at 0x646470

// The hour of the day, with its fraction, of a time in days.
inline float GetHourOfDay_6465c0(float a_daysPassed)
{
    return fmodf(a_daysPassed, 1.0f) * 24.0f;
}

// True when an hour lies in the given part of the day; false for a number that stands for none.
inline bool IsInPeriod_6465c0(std::int32_t a_period, float a_hour)
{
    bool inside = false;
    if (a_period >= 0 && a_period < kDayPeriodCount_6465c0) {
        const float start = g_dayPeriods_207a0c0[a_period].start->data.f;
        const float end = g_dayPeriods_207a0c0[a_period].end->data.f;
        if (end > start) {
            inside = a_hour >= start && a_hour < end;
        } else {
            inside = a_hour >= start || a_hour < end;
        }
    }
    return inside;
}

// The first part of the day that an hour lies in.
inline std::int32_t FindPeriod_6465c0(float a_hour)
{
    std::int32_t found = kNoPeriod_6465c0;
    for (std::int32_t next = 0; next < kDayPeriodCount_6465c0;) {
        const std::int32_t period = next;
        if (found != kNoPeriod_6465c0) {
            break;
        }
        const bool inside = IsInPeriod_6465c0(period, a_hour);
        next = period + 1;
        found = !inside ? kNoPeriod_6465c0 : period;
    }
    return found;
}

void Function6465c0(const BSFixedString& a_word, float a_time, BSString_6465c0& a_out);  // compared: 0x6465c0
