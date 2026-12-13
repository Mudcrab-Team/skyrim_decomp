// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0xfc30e0 IOManager::WaitForTask
// Adapted bodies: none
#include "IOManager_fc30e0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Spins on the task's state, yielding the lock and sleeping between polls until the
// task leaves the queued states.
void IOManager::WaitForTask(BSTask* a_task)
{
    unsigned int spinCount = 0;
    while (a_task->unk0C == 3 || a_task->unk0C == 4)
    {
        int flag = 1;
        lock.WaitForDone(&flag);
        if (spinCount < 10000)
        {
            ++spinCount;
            Sleep(0);
        }
        else
        {
            Sleep(1);
        }
    }
}
