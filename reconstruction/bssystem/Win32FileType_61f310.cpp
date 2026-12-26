// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x61f310 Win32FileType::ReadHeader_61f310
// CI hash: 0x61f310 ?ReadHeader_61f310@Win32FileType@@QEAA_NPEAVBGSLoadGameBuffer@@@Z
#include "Win32FileType_61f310.h"

#include <cstring>

#include "../bscore/AutoMemContext.h"

// Compares the start of the file with the save file text; when they agree, fills the buffer from what follows.
bool Win32FileType::ReadHeader_61f310(BGSLoadGameBuffer* a_buffer)
{
    constexpr std::size_t kMaxPath = 0x104;

    AutoMemContext context(0x5B);
    Seek(0, g_seekFromStart1a41400);
    char magic[kMaxPath];
    std::memset(magic, 0, sizeof(magic));
    ReadBlock(magic, static_cast<std::uint32_t>(std::strlen(g_saveFileMagic20b53d8)));
    const bool matches = std::strcmp(magic, g_saveFileMagic20b53d8) == 0;
    if (matches) {
        a_buffer->FillFromSaveFile(this);
    }
    return matches;
}
