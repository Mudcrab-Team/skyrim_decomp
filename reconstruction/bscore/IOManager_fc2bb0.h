// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionfc2bb0, TaskElement, data, size, field50, field58, field60, Import1_fc2bb0, Import2_fc2bb0, Sub_ce4190: GUESS(low); names inferred from the offsets and calls the listing makes
#pragma once

#include <cstddef>
#include <cstdint>

struct TaskElement
{
    std::uint8_t unknown00[0x50];
    void* field50; // 50
    void* field58; // 58
    std::uint8_t field60; // 60
};

__declspec(dllimport) void Import1_fc2bb0(void* a_arg);
__declspec(dllimport) void Import2_fc2bb0(void* a_arg, int a_second, int a_third);
void Sub_ce4190(TaskElement* a_elem);

class IOManager
{
public:
    void Functionfc2bb0();

    std::uint8_t unknown00[0x98];
    TaskElement** data;          // 98
    std::uint64_t capacity;      // A0
    std::uint32_t size;          // A8
};
static_assert(offsetof(IOManager, data) == 0x98, "data offset");
static_assert(offsetof(IOManager, size) == 0xA8, "size offset");
static_assert(offsetof(TaskElement, field50) == 0x50, "field50 offset");
static_assert(offsetof(TaskElement, field58) == 0x58, "field58 offset");
static_assert(offsetof(TaskElement, field60) == 0x60, "field60 offset");
