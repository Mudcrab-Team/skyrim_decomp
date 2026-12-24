// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11740d0 BSScaleformFileOpener::OpenFile
// CI hash: 0x11740d0 ?OpenFile@BSScaleformFileOpener@@UEAAPEAVGFile@@PEBDHH@Z
// Adapted bodies: none
#include "BSScaleformFileOpener_11740d0.h"

#include "../bscore/AutoMemContext.h"

namespace
{
    // The allocation context file openers use.
    constexpr std::uint32_t kFileOpenerContext = 0x47;
}

GFile* BSScaleformFileOpener::OpenFile(const char* a_url, std::int32_t a_flags, std::int32_t a_mode)
{
    AutoMemContext context(kFileOpenerContext);
    return OpenFileEx(a_url, nullptr, a_flags, a_mode);
}
