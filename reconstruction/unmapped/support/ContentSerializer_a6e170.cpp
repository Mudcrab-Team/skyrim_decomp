// Source exposure: mixed (other repository units: unmapped/support/ContentRecord_a6dbd0.h, unmapped/support/Value.h; community declarations; the pinned image listing).
// Code origin: reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa6e170 ContentSerializer_a6e170::Functiona6e170
// Adapted bodies: none
// entry, i, version: GUESS(low)
#include "ContentSerializer_a6e170.h"

// noinline: target calls this instantiation out of line at 0x114530 (bound by compare)
extern template std::string& std::string::append(const char*, std::size_t);

// Serializes a content record's file names, size, version, title, timestamp, and achievement flag into a JSON entry.
void ContentSerializer_a6e170::Functiona6e170(const ContentRecord_a6e170& a_record, Json::Value& a_root)
{
    Json::Value entry;
    for (std::uint32_t i = 0; i < a_record.names.size; ++i) {
        entry[g_strFiles][i] = a_record.names.data[i];
    }

    entry[g_strFilesSize] = Json::Value(a_record.unk68);

    NumberedText_a6dbd0 version(a_record.number);
    // literal: OBSERVED; length folded
    entry[g_strVersion] = Json::Value(std::to_string(version.value) + "." + version.text.c_str());

    entry[g_strTitle]           = Json::Value(a_record.text.c_str());
    entry[g_strTimestamp]       = Json::Value(a_record.unk70);
    entry[g_strAchievementSafe] = Json::Value(a_record.unk78);

    a_root[a_record.key.second.c_str()] = entry;
}
