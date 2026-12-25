// Near miss: 87.92% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3b06b0 TESNPC::Function3b06b0
// Adapted bodies: none
#include "include/3b06b0/TESNPC_3b06b0.h"

void TESNPC::Function3b06b0(bool reset)
{
    if (reset) {
        Reset3DMobIterator iter(this, reset);
        g_processLists219e570->Function77ece0(iter);
        iter.stage = 1;
        g_processLists219e570->Function77ece0(iter);
        PlayerRef3b06b0* player = g_player3230778;
        if (player->objectReference == this) {
            ActorProcess3b06b0* process = player->currentProcess;
            if (process) {
                process->Function724600(reset);
            }
        }
    }
}
