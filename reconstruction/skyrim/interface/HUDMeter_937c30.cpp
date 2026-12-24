// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and layouts; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x937c30 HUDMeter::UpdateFill
// CI hash: 0x937c30 ?UpdateFill@HUDMeter@@QEAAX_N@Z
#include "HUDMeter_937c30.h"

// Reads the current percentage and hands it to the movie's meter, unless a full meter has not changed and no update is forced.
void HUDMeter::UpdateFill(bool a_force)
{
    const float percent = GetPercent();
    if (percent != fillPct || a_force || percent < kFullPercent) {
        fillPct = percent;
        if (!setPctName.empty()) {
            GFxValue args[2];
            args[0].SetNumber(fillPct);
            args[1].SetBoolean(a_force);
            if (root.IsDisplayObject()) {
                root.CallMethod(setPctName.c_str(), args, 2);
            }
        }
    }
}
