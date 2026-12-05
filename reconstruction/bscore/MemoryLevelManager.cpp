// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// g_ioManager, g_renderer, Function1009d10, Functionfc70d0: GUESS(low)
// 0x664950 MemoryLevelManager::CheckMemoryLevel
// CI hash: 0x664950 ?CheckMemoryLevel@MemoryLevelManager@@QEAAX_N@Z
// 0x664d80 MemoryLevelManager::BeginMemoryFree
// CI hash: 0x664d80 ?BeginMemoryFree@MemoryLevelManager@@QEBAXAEAUMEM_FREE_DATA@1@_N1@Z
// 0x664e00 MemoryLevelManager::EndMemoryFree
// CI hash: 0x664e00 ?EndMemoryFree@MemoryLevelManager@@QEBAXAEBUMEM_FREE_DATA@1@@Z
#include "MemoryLevelManager.h"
#include "IOManager_fc7090.h"
#include "MemoryManager.h"
#include "../bsshader/Renderer.h"

extern IOManager* g_ioManager;
extern Renderer g_renderer;
void Function1009d10(Renderer* a_renderer);
void Functionfc70d0(IOManager* a_ioManager);

// Records whether the pass signal was raised and clears it.
void MemoryLevelManager::CheckMemoryLevel(bool abInIdle)
{
    (void)abInIdle;
    MemoryManager::Instance();
    CloseToLow = g_mainThreadMemoryProblemPassSignal > 0;
    MemoryManager::Instance();
    g_mainThreadMemoryProblemPassSignal = 0;
}

// Pauses the IO manager when asked and safe, and takes the renderer lock when asked.
void MemoryLevelManager::BeginMemoryFree(MEM_FREE_DATA& a_data, bool a_lockRenderer, bool a_pauseIOManager) const
{
    if (a_pauseIOManager && !CloseToLow && (MemoryManager::Instance(), g_mainThreadMemoryProblemPassSignal == 0)) {
        g_ioManager->Functionfc7090();
        a_data.bPausedIOManager = true;
    } else {
        a_data.bPausedIOManager = false;
    }
    if (a_lockRenderer) {
        g_renderer.Function1009cf0();
    }
    a_data.bLockedRenderer = a_lockRenderer;
}

// Releases the renderer lock and resumes the IO manager if acquired in BeginMemoryFree.
void MemoryLevelManager::EndMemoryFree(const MEM_FREE_DATA& a_data) const
{
    if (a_data.bLockedRenderer) {
        Function1009d10(&g_renderer);
    }
    if (a_data.bPausedIOManager) {
        Functionfc70d0(g_ioManager);
    }
}
