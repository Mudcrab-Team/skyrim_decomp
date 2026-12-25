// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// unk30, isMissing, unk32, GetFileInfo, hkFileStat, Read, values: GUESS(low); offsets and sizes are from the listing
// FileInfo: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct FileInfo
{
    __m128       values[3];    // 00
    std::uint8_t unk30;        // 30
    hkBool       isMissing;    // 31
    std::uint8_t unk32[0xBE];  // 32
};
void GetFileInfo(const char* a_path, FileInfo& a_info);  // callee at 0xaaf910
class hkFileStat
{
public:
    hkBool Read(const char* a_path);
    __m128 values[3];  // 00
};
