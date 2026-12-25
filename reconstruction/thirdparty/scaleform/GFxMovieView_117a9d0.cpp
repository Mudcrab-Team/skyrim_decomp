// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x117a9d0 GFxMovieView_117a9d0::InvokeWithText
// Adapted bodies: none.
#include "GFxMovieView_117a9d0.h"

// Put the text in the first argument slot the source provides, then call the fixed script method.
void GFxMovieView_117a9d0::InvokeWithText(const char* text, ValueSource_117a9d0* source)
{
    ScriptValue_117a9d0* arguments = nullptr;
    const std::uint32_t count = source->AcquireArguments(&arguments);
    arguments[0] = ScriptValue_117a9d0(text);
    InvokeNoReturn_d00380(g_str_1a28420, arguments, count);
}
