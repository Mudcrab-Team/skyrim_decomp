// Source exposure: mixed (local target analysis, public declarations and permitted sibling).
// Origin: reconstructed from target and sibling hints.
// names: GUESS(low); signatures and type names are hypotheses.
// TaskQueueInterface::QueueNodeDetach: SIBLING(fo4-private@1b765c70, author-permission); adapted task construction.
// TaskQueueInterface::QueueActorKnockParalyze: SIBLING(fo4-private@1b765c70, author-permission); adapted task construction.
// Sibling source: fo4-private@1b765c70 src/Game/Misc/TaskQueueInterface.cpp:213
// Sibling source: fo4-private@1b765c70 src/Game/Misc/TaskQueueInterface.cpp:432
// NiRefObject and BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted reference-count declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x667ad0 TaskQueueInterface::QueueNodeDetach
// 0x668270 TaskQueueInterface::QueueActorKnockParalyze
// 0x668d10 TaskQueueInterface::QueueAddRipple: CRASHLOGGER_PDB(59818@2026.10.24); name only, the body follows the sibling task-construction shape
// 0x668d10 TaskQueueInterface::QueueAddRipple
// 0x669150 TaskQueueInterface::QueueReferenceTask, CreateRefHandleId, kInvalidRefHandle: CRASHLOGGER_PDB(59818@2026.10.24); names taken from the sibling pointer-handle unit
// 0x669150 TaskQueueInterface::QueueReferenceTask
#include "TaskQueueInterface.h"
#include <intrin.h>
void TaskQueueInterface::QueueNodeDetach(NiAVObject* object) {
    if (object) {
        BSPackedTask task;
        task.data[0].integer = 5;
        task.data[1].pointer = object;
        // Atomically retain the object while the queued task owns it.
        _InterlockedIncrement(&object->refCount);
        QueueIfActive(task);
    }
}
void TaskQueueInterface::QueueActorKnockParalyze(Actor* actor) {
    if (actor) {
        BSPackedTask task;
        task.data[0].integer = 13;
        task.data[1].pointer = actor;
        // Atomically retain the actor while the queued task owns it.
        _InterlockedIncrement(&actor->refCount);
        QueueIfActive(task);
    }
}
void TaskQueueInterface::QueueAddRipple(float a_scale, const NiPoint3& a_position) {
    BSPackedTask task;
    task.data[0].integer = 45;
    task.data[1].real = a_scale;
    task.data[2].real = a_position.x;
    task.data[3].real = a_position.y;
    task.data[4].real = a_position.z;
    QueueIfActive(task);
}
void TaskQueueInterface::QueueReferenceTask(TaskReferenceSource* a_target) {
    BSPackedTask task;
    task.data[0].integer = 65;
    std::uint32_t handle;
    if (a_target && (a_target->flags & 0x3FF) == 0) {
        task.data[1].integer = kInvalidRefHandle;
    } else {
        CreateRefHandleId(&handle, a_target);
        task.data[1].integer = handle;
    }
    QueueIfActive(task);
}
