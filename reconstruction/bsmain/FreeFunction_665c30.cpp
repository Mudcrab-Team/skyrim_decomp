// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's texture slot, settings and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x665c30 ScreenShot::TakeScreenShot
// CI hash: 0x665c30 ?TakeScreenShot@ScreenShot@@YAXPEBDW4TextureFileFormat@BSGraphics@@@Z
// Adapted bodies: ScreenShot::TakeScreenShot and the write of the settings file (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp, CC0-1.0)
#include "FreeFunction_665c30.h"

#include <string.h>

// Saves the frame under the given name, or under the next numbered name, which it then reports and stores.
void ScreenShot::TakeScreenShot(const char* a_filename, BSGraphics::TextureFileFormat a_format)
{
    char filename[260];
    if (a_filename) {
        strcpy_s(filename, sizeof(filename), a_filename);
    } else if (a_format == BSGraphics::TextureFileFormat::kTGA) {
        FormatText(filename, sizeof(filename), "%s%d.tga", g_screenShotBaseName, g_screenShotIndex);
    } else {
        FormatText(filename, sizeof(filename), "%s%d.png", g_screenShotBaseName, g_screenShotIndex);
    }

    g_renderer.SaveRenderTargetToFile(kScreenShotTarget, filename, a_format);

    if (!a_filename) {
        char message[260];
        FormatText(message, sizeof(message), "ScreenShot: File '%s' created.", filename);
        ShowNotification(message, nullptr, true);
        ++g_screenShotIndex;
        static_cast<INIPrefWriter*>(CreateINIPrefSettingCollection())->WriteToFile();
    }
}
