// Source exposure: mixed (image RTTI; CrashLogger PDB names; sibling body from the Fallout 4 decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation's sibling body (momusdigital/f4_decomp@ac7151ed) and from the merged unit skyrim_shared/actors/ActorKnowledge_7c42d0.h; types, offsets and callees from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, DetectionState: EXE_RTTI
// owner, target, factionFightReaction, shouldAttackTargetTimeStamp, detectionState, listeners, flags, detectionQueuedTimeStamp, NiPointer, AITimeStamp, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorKnowledge::LoadGame, LoadValue, DetectionState::LoadFromSaveGame_14071B010, Function442b40, DetectionQueue3250828, Function7c5ee0, g_detectionQueue3250828, g_unsetTime17f4248, AddReference, DropReference, Destroy, Assign, references, unk0C, unk10, a_buffer, a_out, a_knowledge: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_o2.cpp:385 (the body of ActorKnowledge::LoadGame is adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_a_f4.cpp:44 resembles DetectionState::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5b800.cpp:199 resembles NiPointer::Assign (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize);  // callee at 0x637e70

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x736ff0

    float timeStamp;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void Destroy();

    void AddReference()
    {
        // the reference count is shared between threads
        _InterlockedIncrement(&references);
    }
    void DropReference()
    {
        // the reference count is shared between threads
        if (_InterlockedDecrement(&references) == 0) {
            Destroy();
        }
    }

    long          references;  // 08
    std::uint32_t unk0C;       // 0C
};

class DetectionState : public NiRefObject
{
public:
    DetectionState();  // compared callee: 0x7c6510
    ~DetectionState() override;

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void LoadFromSaveGame_14071B010(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x7c68d0

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");

template <class T>
class NiPointer
{
public:
    void Assign(T* replacement)
    {
        T* const previous = pointee;
        if (previous != replacement) {
            if (replacement) {
                replacement->AddReference();
            }
            pointee = replacement;
            if (previous) {
                previous->DropReference();
            }
        }
    }

    T* pointee;  // 00
};

class ActorKnowledge : public NiRefObject
{
public:
    ~ActorKnowledge() override;

    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x7c4190

    std::uint32_t             owner;                        // 10
    std::uint32_t             target;                       // 14
    std::uint32_t             factionFightReaction;         // 18
    AITimeStamp               shouldAttackTargetTimeStamp;  // 1C
    NiPointer<DetectionState> detectionState;               // 20
    std::uint8_t              listeners[0x18];              // 28; an array this function leaves alone
    std::uint32_t             flags;                        // 40
    AITimeStamp               detectionQueuedTimeStamp;     // 44
};
static_assert(offsetof(ActorKnowledge, detectionState) == 0x20, "ActorKnowledge::detectionState offset");
static_assert(offsetof(ActorKnowledge, flags) == 0x40, "ActorKnowledge::flags offset");
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");

// Reads an actor handle from the save. Compared callee: 0x442b40.
bool Function442b40(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_out);

// guess: the list of knowledge records that wait for a detection check.
class DetectionQueue3250828
{
public:
    void Function7c5ee0(ActorKnowledge* a_knowledge);  // callee at 0x7c5ee0, declared only
};

extern DetectionQueue3250828* g_detectionQueue3250828;
// The time stamp of something that has not happened.
extern const float g_unsetTime17f4248;
