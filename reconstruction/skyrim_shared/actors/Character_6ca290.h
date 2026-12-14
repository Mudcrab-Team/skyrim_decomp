// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::sub_140626000: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::unk00, ProcessView, ProcessView::GetHigh, ProcessView::GetLow, Part, ToShort, a_part: GUESS(low)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer offset is this build's
#pragma once

#include <cstdint>
#include <cstddef>

class Part;

std::int16_t ToShort(Part* a_part);

class ProcessView
{
public:
    Part* GetHigh();
    Part* GetLow();
};

class Character
{
public:
    std::int32_t sub_140626000();

    std::uint8_t unk00[0xf8];
    ProcessView* currentProcess;
};

static_assert(offsetof(Character, currentProcess) == 0xf8, "currentProcess offset");
