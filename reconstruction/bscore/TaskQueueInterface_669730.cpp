// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x669730 TaskQueueInterface::SetNiGeometryTexture
// CI hash: 0x669730 ?SetNiGeometryTexture@TaskQueueInterface@@QEAAIPEAUNiAVObject@@PEAUBSTextureSet_221067b1@@@Z
// Adapted bodies: none
#include "TaskQueueInterface_669730.h"

#include <intrin.h>

// Builds a task record of kind 0x61 holding the object and the texture set, increments
// the counter at offset 08 of the object with an interlocked increment, and returns the
// value that QueueTask returns for the record. The owner is taken from the CrashLogger
// name; this function only passes the queue's own this to QueueTask.
std::uint32_t TaskQueueInterface::SetNiGeometryTexture(NiAVObject* a_object, BSTextureSet_221067b1* a_texture)
{
    TaskRecord task;
    task.kind = 0x61;
    task.object = a_object;
    task.texture = a_texture;
    // the counter is shared between threads, so the increment is interlocked
    _InterlockedIncrement(&a_object->refCount);
    return QueueTask(&task);
}
