// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through the included headers; names of merged units).
// Code origin: written from the pinned image listing
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6465c0 Function6465c0
// Adapted bodies: none
#include "FreeFunction_6465c0.h"

// Writes the part of the game time that a word stands for, such as the month or the hour, into the text. The time is in days, for a time span in hours.
void Function6465c0(const BSFixedString& a_word, float a_time, BSString_6465c0& a_out)
{
    if (a_word.value == g_dayOfMonthWord_3230308.value) {
        CalendarDate_6465c0 date;
        GetDateFromDaysPassed_6465c0(date, a_time);
        a_out.Format(g_numberFormat_1b58584, date.GetDayOfMonth() + 1);
    } else if (a_word.value == g_monthWord_3230310.value) {
        CalendarDate_6465c0 date;
        GetDateFromDaysPassed_6465c0(date, a_time);
        a_out.Format(g_numberFormat_1b58584, date.GetMonth() + 1);
    } else if (a_word.value == g_yearWord_3230320.value) {
        CalendarDate_6465c0 date;
        GetDateFromDaysPassed_6465c0(date, a_time);
        a_out.Format(g_numberFormat_1b58584, date.GetYear());
    } else if (a_word.value == g_dayOfWeekWord_3230300.value) {
        CalendarDate_6465c0 date;
        GetDateFromDaysPassed_6465c0(date, a_time);
        const std::uint16_t weekDay = date.GetDayOfWeek();
        if (weekDay < kDaysPerWeek_6465c0) {
            a_out = g_weekDayNames_2079fe0[weekDay]->data.s;
        }
    } else if (a_word.value == g_monthNameWord_3230318.value) {
        CalendarDate_6465c0 date;
        GetDateFromDaysPassed_6465c0(date, a_time);
        const std::uint16_t month = static_cast<std::uint16_t>(date.GetMonth());
        if (month < kMonthsPerYear_6465c0) {
            a_out = g_monthNames_2079f80[month]->data.s;
        }
    } else if (a_word.value == g_hourWord_3230328.value) {
        a_out.Format(g_numberFormat_1b58584, static_cast<std::int32_t>(GetHourOfDay_6465c0(a_time)));
    } else if (a_word.value == g_hour12Word_3230330.value) {
        std::int32_t hour = static_cast<std::int32_t>(GetHourOfDay_6465c0(a_time));
        if (hour > 12) {
            hour -= 12;
        }
        if (hour == 0) {
            hour = 12;
        }
        a_out.Format(g_numberFormat_1b58584, hour);
    } else if (a_word.value == g_minuteWord_3230340.value) {
        a_out.Format(g_minuteFormat_190d888, static_cast<std::int32_t>(fmodf(GetHourOfDay_6465c0(a_time), 1.0f) * 60.0f));
    } else if (a_word.value == g_meridiemWord_3230338.value) {
        if (static_cast<std::int32_t>(GetHourOfDay_6465c0(a_time)) < 12) {
            a_out = g_morningText_207a168.data.s;
        } else {
            a_out = g_afternoonText_207a180.data.s;
        }
    } else if (a_word.value == g_dayPeriodWord_3230348.value) {
        const std::int32_t period = FindPeriod_6465c0(GetHourOfDay_6465c0(a_time));
        if (period != kNoPeriod_6465c0) {
            a_out = g_dayPeriods_207a0c0[period].name->data.s;
        }
    } else if (a_word.value == g_timeSpanWord_3230350.value) {
        if (a_time <= 0.0f) {
            a_out.Format(g_noTimeFormat_190d890, g_minutesText_207a210.data.s);
        } else if (a_time >= 1.0f) {
            a_out.Format(g_hoursFormat_190d898, a_time, g_hoursText_207a1f8.data.s);
        } else {
            a_out.Format(g_minutesFormat_190d8a0, a_time * 60.0f, g_minutesText_207a210.data.s);
        }
    }
}
