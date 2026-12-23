// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TerrainShutdown_510860, Shutdown, TerrainWorker510860, Unk01, Function513f00, a_flag, g_worker510860, g_workerId510860: GUESS(low) STANDIN
// FindTaskece880, a_id, a_task, Task510860, task: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// An entry of the task list; its contents are unknown.
struct Task510860;

// Looks up a task by number and hands it out; false when there is none.
bool FindTaskece880(std::uint32_t a_id, Task510860** a_task);  // callee at 0xece880

// The object that runs the terrain work.
class TerrainWorker510860
{
public:
    virtual ~TerrainWorker510860();  // 00
    virtual void Unk01();            // 01

    void Function513f00(bool a_flag);  // callee at 0x513f00
};

extern std::uint32_t        g_workerId510860;  // data at 0x31fd0ac
extern TerrainWorker510860* g_worker510860;    // data at 0x31fd0e8

// Ends the terrain work.
class TerrainShutdown_510860
{
public:
    static void Shutdown();
};
