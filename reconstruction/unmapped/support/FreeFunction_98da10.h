// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; since then the text member is typed as the string the callee sets.
// Function98da10, Record_98da10, Text_98da10, data, size, maxSize, unk28, Source_98da10, unknown, id, gap, text, flag, value, payload, g_pool_98da10, g_source_98da10, Allocate_98da10, Assign_98da10: GUESS(low)
#pragma once

#include <cstddef>

// An engine string: its characters, their number and the room for them.
struct Text_98da10 {
    char* data;
    unsigned short size;
    unsigned short maxSize;
};
static_assert(sizeof(Text_98da10) == 0x10, "Text_98da10 size");

struct Record_98da10 {
    unsigned char unknown[0x10];
    unsigned id;
    unsigned char gap[4];
    Text_98da10 text;            // 18
    unsigned char unk28[0x18];   // 28; not read here
    unsigned char flag;
    unsigned value;
};
static_assert(offsetof(Record_98da10, text) == 0x18, "Record_98da10::text offset");
static_assert(offsetof(Record_98da10, flag) == 0x40, "Record_98da10::flag offset");

struct Source_98da10 {
    unsigned char unknown[0x10];
    unsigned char payload[1];
};

extern "C" {
    extern void* g_pool_98da10;
    extern Source_98da10* g_source_98da10;
    Record_98da10* Allocate_98da10(void*, void*);
    bool Assign_98da10(Text_98da10*, const char*, unsigned);
}

Record_98da10* Function98da10(unsigned id, unsigned char flag, const char* text, unsigned value);
