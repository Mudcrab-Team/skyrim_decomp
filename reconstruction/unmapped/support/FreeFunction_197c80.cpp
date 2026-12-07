// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x197c80 Function197c80
// CI hash: 0x197c80 ?Function197c80@@YAXPEAXPEBDZZ
// Adapted bodies: none
#include "FreeFunction_197c80.h"
#include <cstdarg>
#include <cstdio>
#include <cstring>

// RULE-EXCEPTION: R17, this looks like a logging function whose output call is not recovered, so the formatted
// line is built and not used here (low confidence).
void Function197c80(void*, const char* a_fmt, ...)
{
    char buf[0x104];
    std::va_list args;
    va_start(args, a_fmt);
    vsprintf_s(buf, sizeof(buf), a_fmt, args);
    va_end(args);
    if (buf[std::strlen(buf) - 1] != '\n') {
        strcat_s(buf, sizeof(buf), "\n");
    }
}
