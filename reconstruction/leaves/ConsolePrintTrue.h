// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

void ConPrint_90f1b0(void* con, const char* str);
extern void* g_con_31dfb70;
extern const char Str_18405a0[];
extern const char Str_1841738[];
extern const char Str_1841780[];
extern const char Str_18417e0[];
extern const char Str_18435a8[];
extern const char Str_18435e0[];
extern const char Str_1843600[];
extern const char Str_1843258[];
extern const char Str_18441a8[];

struct ConsolePrintTrue {
    static bool Op36e260();
    static bool Op371e00();
    static bool Op371e80();
    static bool Op371eb0();
    static bool Op37ccd0();
    static bool Op37cd00();
    static bool Op37cd30();
    static bool Op37cd60();
    static bool Op37f980();
    static bool Op380950();
};
