// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxIMEManager: CRASHLOGGER_PDB(59818@2026.10.24)
// g_imeMovieFile_1a38ad0, IMEMovie, fileName, movie: GUESS(low)
#pragma once

#include "GFxState.h"
#include "GString_cff530.h"

extern const char g_imeMovieFile_1a38ad0[];  // rva: 0x1a38ad0

// Shows the window in which a player composes a text.
class GFxIMEManager : public GFxState
{
public:
    // The movie of the window.
    class IMEMovie : public GNewOverrideBase
    {
    public:
        IMEMovie() : unk08(nullptr), unk28(false) { fileName = g_imeMovieFile_1a38ad0; }

        GPtr<GRefCountImpl> unk00;     // 00
        void*               unk08;     // 08
        void*               unk10;     // 10
        GString             fileName;  // 18
        GString             unk20;     // 20
        bool                unk28;     // 28
    };
    static_assert(sizeof(IMEMovie) == 0x30, "GFxIMEManager::IMEMovie size");

    GFxIMEManager();  // compared: 0xdd35a0

    IMEMovie*     movie;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(GFxIMEManager) == 0x28, "GFxIMEManager size");
