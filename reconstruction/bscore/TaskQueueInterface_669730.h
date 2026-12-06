// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TaskQueueInterface, SetNiGeometryTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, BSTextureSet_221067b1: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskRecord, kind, object, texture, QueueTask: GUESS(low)
// unk00, refCount: GUESS(low); refCount is changed with an interlocked increment, hence volatile
// unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTextureSet_221067b1;

struct NiAVObject
{
    std::uint64_t unk00;
    volatile long refCount;  // 08
};
static_assert(offsetof(NiAVObject, refCount) == 0x08, "NiAVObject::refCount offset");

struct TaskRecord
{
    std::uint32_t          kind;     // 00
    NiAVObject*            object;   // 08
    BSTextureSet_221067b1* texture;  // 10
    std::uint64_t          unk18;    // 18
    std::uint64_t          unk20;    // 20
    std::uint64_t          unk28;    // 28
    std::uint64_t          unk30;    // 30
    std::uint64_t          unk38;    // 38
    std::uint64_t          unk40;    // 40
    std::uint64_t          unk48;    // 48
    std::uint64_t          unk50;    // 50
    std::uint64_t          unk58;    // 58
    std::uint64_t          unk60;    // 60
    std::uint64_t          unk68;    // 68
    std::uint64_t          unk70;    // 70
    std::uint64_t          unk78;    // 78
};
static_assert(sizeof(TaskRecord) == 0x80, "TaskRecord size");
static_assert(offsetof(TaskRecord, texture) == 0x10, "TaskRecord::texture offset");

class TaskQueueInterface
{
public:
    std::uint32_t SetNiGeometryTexture(NiAVObject* a_object, BSTextureSet_221067b1* a_texture);

    // QueueTask: GUESS(low); callee declared only
    std::uint32_t QueueTask(const TaskRecord* a_task);
};
