// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// CullingMethods, g_activeJobCullingProcess, CullObjectJob: GUESS(low); partial view for the culling job callback
#pragma once

#include <cstdint>

class BSCullingProcess;

struct CullingMethods
{
    void* preceding[22];
    void (*ProcessSingle)(BSCullingProcess*, void*, std::uint32_t);
};

class BSCullingProcess
{
public:
    CullingMethods* methods;  // 00
};

extern BSCullingProcess* g_activeJobCullingProcess;
void CullObjectJob(void* a_object);
