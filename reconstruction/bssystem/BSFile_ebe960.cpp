// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebe960 BSFile::seek
// CI hash: 0xebe960 ?seek@BSFile@@UEAAXHH@Z
// Adapted bodies: none
#include "BSFile_ebe960.h"

// Moves the file to a new position and remembers it; a file open for reading turns an absolute seek into a relative one.
void BSFile::seek(std::int32_t a_offset, std::int32_t a_origin)
{
    std::uint32_t newPos;
    if (a_origin == g_seekSet) {
        newPos = a_offset;
        if (openMode == kReadOnly) {
            a_origin = g_seekCur;
            a_offset -= trueFilePos;
        }
    } else if (a_origin == g_seekCur) {
        newPos = trueFilePos + a_offset;
    } else if (a_origin == g_seekEnd) {
        newPos = GetFileSize() - a_offset;
    } else {
        newPos = trueFilePos;
    }

    if (newPos != trueFilePos) {
        NiFile::seek(a_offset, a_origin);
        trueFilePos = newPos;
    }
}
