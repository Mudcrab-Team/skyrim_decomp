// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfeeb10 CullObjectJob
// CI hash: 0xfeeb10 ?CullObjectJob@@YAXPEAX@Z
// Adapted bodies: none
#include "BSCullingProcess.h"

// Forwards one queued culling object to the currently active job culling process.
void CullObjectJob(void* a_object)
{
    g_activeJobCullingProcess->methods->ProcessSingle(
        g_activeJobCullingProcess, a_object, 0xFFFFFFFFu);
}
