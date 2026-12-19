// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x371260 ToggleGrass
// Adapted bodies: none
#include "FreeFunction_371260.h"

namespace {

struct GrassToggleState
{
    bool enable;
};

}  // namespace

// Toggles grass rendering on the active terrain manager and prints the updated state.
bool ToggleGrass()
{
    TerrainMgr371260* terrain = g_worldMgr371260->terrainMgr;
    if (terrain) {
        GrassToggleState state;
        state.enable = (terrain->grassFlags & 1u) == 0;
        g_worldMgr371260->SetGrassDisabled(!state.enable);
        if (state.enable) {
            terrain->grassFlags |= 1u;
        } else {
            terrain->grassFlags &= ~1u;
        }
        if (state.enable) {
            g_grassMgr371260->EnableGrass();
        } else {
            g_grassMgr371260->DisableGrass();
        }
        g_console371260->Print(g_fmt371260, !state.enable ? g_strDisabled371260 : g_strEnabled371260);
    }
    return true;
}
