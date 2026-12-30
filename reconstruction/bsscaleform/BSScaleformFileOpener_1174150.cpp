// Source exposure: mixed (the pinned image listing; sibling source momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; Address Library names; through AutoMemContext.h, sibling sources and symbol-file names).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, adjusted to the pinned Skyrim image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1174150 BSScaleformFileOpener::OpenFileEx
// CI hash: 0x1174150 ?OpenFileEx@BSScaleformFileOpener@@UEAAPEAVGFile@@PEBDPEAVGFxLog@@HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_4_f4_mbsfixedstring.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_7_o2.cpp:1228
// Adapted bodies: BSScaleformFileOpener::OpenFileEx, adapted from src/f4staging/f4blk_142110000_4_f4_mbsfixedstring.cpp:265 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSScaleformFileOpener_1174150.h"

#include "bscore/AutoMemContext.h"

// Opens a Scaleform file through the resource entry database, falling back to registering a freshly opened stream before retrying.
GFile* BSScaleformFileOpener::OpenFileEx(const char* a_path, GFxLog* a_log, std::int32_t, std::int32_t)
{
    AutoMemContext context(0x47);
    BSResource::ID id(a_path);
    ScaleformFile::FileHandle handle;
    bool retry = true;
    ScaleformFile::CArgs args(a_path);
    GFile* result = nullptr;

    do {
        if (ScaleformFile::g_scaleformFileDB->base.Demand(nullptr, id, handle, true, args) == BSResource::ErrorCode::kNone) {
            result = new ScaleformFile::MemoryFile(ScaleformFile::EntryRef{ handle.entry }, handle);
            goto done;
        }
        BSResource::StreamHandle stream;
        if (BSResource::OpenStream(a_path, stream, false, false) == BSResource::ErrorCode::kNone) {
            ScaleformFile::g_scaleformFileDB->RegisterStream(id, stream);
        } else {
            retry = false;
        }
    } while (retry);

    if (a_log) {
        a_log->LogError(g_openFileErrorFmt, a_path);
    }
done:
    return result;
}
