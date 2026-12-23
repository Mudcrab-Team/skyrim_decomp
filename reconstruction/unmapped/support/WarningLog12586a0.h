// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WarningLog12586a0, Write, a_format, a_message: GUESS(low) STANDIN; the owner of the log functions is unknown
// Adapted bodies: the call sequence is the one in the merged unmapped/buffers/InlineText1270740.cpp (this project, CC0-1.0).
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"

// Writes a warning (level 3) to the console and to the log sink.
struct WarningLog12586a0
{
    // Writes one line to each output that accepts the channel at this level.
    // __forceinline: guess, the pinned image repeats these calls at every use, also where one function writes two warnings.
    static __forceinline void Write(const char* a_format, const char* a_message)
    {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) {
                LogConsole_12586a0(3, a_format, a_message);
            }
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {
                LogSink_12586e0(3, a_format, a_message);
            }
        }
    }
};
