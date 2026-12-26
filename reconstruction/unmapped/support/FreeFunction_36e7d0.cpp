// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x36e7d0 ToggleWireframe
// CI hash: 0x36e7d0 ?ToggleWireframe@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_36e7d0.h"

// Cycles the renderer wireframe mode across three states and logs the new mode when console output is active.
bool ToggleWireframe()
{
    // Off, then on, then opaque, then off again. Both flags are plain bools combined with &, so neither test is skipped.
    RendererState36e7d0* state = g_rendererState36e7d0;
    const bool           wasOpaque = state->opaque;
    const bool           wasWireframe = state->wireframe;
    const bool           isOpaque = wasWireframe & !wasOpaque;
    const bool           turnOff = wasWireframe & wasOpaque;
    state->opaque = isOpaque;
    state->wireframe = !turnOff;

    if (g_consoleShowOutput36e7d0) {
        const char* label;
        if (!turnOff) {
            label = isOpaque ? g_strModeB36e7d0 : g_strOn36e7d0;
        } else {
            label = g_strOff36e7d0;
        }
        g_consoleLog36e7d0->Print(g_fmt36e7d0, label);
    }
    return true;
}
