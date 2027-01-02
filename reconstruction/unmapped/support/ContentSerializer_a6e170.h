// Source exposure: mixed (other repository units: unmapped/support/ContentRecord_a6dbd0.h, unmapped/support/Value.h; community declarations; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; uses TextPair_a6dbd0, NumberedText_a6dbd0, and BSString from unmapped/support/ContentRecord_a6dbd0.h and Json::Value from unmapped/support/Value.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// ContentSerializer_a6e170, ContentRecord_a6e170, FileNameArray_a6e170: GUESS(low) STANDIN
// Functiona6e170, g_strFiles, g_strFilesSize, g_strVersion, g_strTitle, g_strTimestamp, g_strAchievementSafe, a_record, a_root, data, capacity, unk0C, size, key, number, text, names, unk68, unk70, unk78: GUESS(low)
// TextPair_a6dbd0, NumberedText_a6dbd0, BSString, Json::Value: from unmapped/support/ContentRecord_a6dbd0.h and unmapped/support/Value.h, labelled there
#pragma once

#include <cstdint>
#include <string>

#include "unmapped/support/ContentRecord_a6dbd0.h"
#include "unmapped/support/Value.h"

extern const char g_strFiles[];            // rva: 0x19b3dc8
extern const char g_strFilesSize[];        // rva: 0x19b3dd0
extern const char g_strVersion[];          // rva: 0x19b3de0
extern const char g_strTitle[];            // rva: 0x19b3de8
extern const char g_strTimestamp[];        // rva: 0x19b3df0
extern const char g_strAchievementSafe[];  // rva: 0x19b3e00

struct FileNameArray_a6e170
{
    const char**  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(sizeof(FileNameArray_a6e170) == 0x18, "FileNameArray_a6e170 size");

struct ContentRecord_a6e170
{
    TextPair_a6dbd0      key;     // 00
    NumberedText_a6dbd0  number;  // 28
    BSString             text;    // 40
    FileNameArray_a6e170 names;   // 50
    std::uint64_t        unk68;   // 68
    std::uint64_t        unk70;   // 70
    bool                 unk78;   // 78
};
static_assert(offsetof(ContentRecord_a6e170, names) == 0x50, "names offset");
static_assert(offsetof(ContentRecord_a6e170, unk78) == 0x78, "unk78 offset");

class ContentSerializer_a6e170
{
public:
    void Functiona6e170(const ContentRecord_a6e170& a_record, Json::Value& a_root);  // compared: 0xa6e170
};
