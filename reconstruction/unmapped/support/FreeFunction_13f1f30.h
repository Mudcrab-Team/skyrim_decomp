// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_13f1f30, Table_13f1f30, Query_13f1f30, Function13f1f30: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

struct Record_13f1f30
{
    unsigned char unk00[0x48];
};

struct Table_13f1f30
{
    unsigned char unk00[0x30];
    std::uint64_t count;    // 30
    Record_13f1f30* entries; // 38
};

int Query_13f1f30(void* source, void* key, Table_13f1f30** table, int mode);

int Function13f1f30(void* source, void* key, std::vector<Record_13f1f30*>& records);
