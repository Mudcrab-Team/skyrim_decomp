// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's texture slot, settings and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:674
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScreenShot, ScreenShot::TakeScreenShot, WriteToFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSGraphics::Renderer::SaveRenderTargetToFile, INIPrefSettingCollection, ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// kScreenShotTarget, FormatText, CreateINIPrefSettingCollection, INIPrefWriter, ScreenShotSettings, g_renderer, g_screenShotBaseName, g_screenShotIndex: GUESS(low)
// TextureFileFormat, kTGA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "INIPrefSettingCollection_cede70.h"

namespace BSGraphics
{
    enum class TextureFileFormat : std::uint32_t
    {
        kTGA = 2
    };

    class Renderer
    {
    public:
        void SaveRenderTargetToFile(std::uint32_t a_target, const char* a_filename, TextureFileFormat a_format);  // compared callee: 0x100e6d0
    };
}

extern BSGraphics::Renderer g_renderer;   // 0x3331f40
extern const char* g_screenShotBaseName;  // 0x20b6458, a setting's text
extern std::int32_t g_screenShotIndex;    // 0x20b6470, a setting's number

// The image tests the address of the file name inside the collection before it opens the file.
class INIPrefWriter : public INIPrefSettingCollection
{
public:
    bool WriteToFile()
    {
        if (subKey && OpenHandle(true)) {
            WriteAllSettings();
            return CloseHandle();
        }
        return false;
    }
};

INIPrefSettingCollection* CreateINIPrefSettingCollection();  // compared callee: 0x1b5310
int FormatText(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990, declared only
void ShowNotification(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30, declared only

namespace ScreenShot
{
    // The render target that holds the finished frame.
    constexpr std::uint32_t kScreenShotTarget = 0x4C;

    void TakeScreenShot(const char* a_filename, BSGraphics::TextureFileFormat a_format);  // compared: 0x665c30
}
