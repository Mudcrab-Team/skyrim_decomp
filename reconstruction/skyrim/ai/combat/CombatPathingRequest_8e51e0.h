// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, PathingRequest: EXE_RTTI
// CombatPathingRequest::LoadGame, PathingRequest::Function4e3390, PathingLoader8e51e0, PathingLoader8e51e0::LoadObject, SharedObject8e51e0, SharedObjectPtr8e51e0, Function855090, unk100, unk104, unk108, unk110: GUESS(low)
// BGSLoadGameBuffer, ActorHandle: from CombatApproachTargetSpeedController_8ee510.h, labelled there
// The merged views of CombatPathingRequest do not declare this function or its save buffer.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "CombatApproachTargetSpeedController_8ee510.h"

// Reads pathing objects from a save buffer. The merged unit unmapped/support/FreeFunction_8e45b0.h has the same class without the last slot.
class PathingLoader8e51e0
{
public:
    explicit PathingLoader8e51e0(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0
    virtual ~PathingLoader8e51e0();                             // 00, callee at 0x7abb00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E(void* a_out);  // 0E

    void LoadObject(void* a_out) { Slot0E(a_out); }

    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(sizeof(PathingLoader8e51e0) == 0x10, "PathingLoader8e51e0 size");

class SharedObject8e51e0
{
public:
    virtual ~SharedObject8e51e0();  // 00
    virtual void DeleteThis();      // 01

    long refCount;  // 08
};

class SharedObjectPtr8e51e0
{
public:
    SharedObjectPtr8e51e0() : ptr(nullptr) {}

    SharedObjectPtr8e51e0& operator=(SharedObject8e51e0* a_object)
    {
        if (ptr != a_object) {
            if (a_object) {
                // the count is shared across threads
                _InterlockedIncrement(&a_object->refCount);
            }
            SharedObject8e51e0* const old = ptr;
            ptr = a_object;
            Release(old);
        }
        return *this;
    }

    ~SharedObjectPtr8e51e0() { Release(ptr); }

    static void Release(SharedObject8e51e0* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            a_object->DeleteThis();
        }
    }

    SharedObject8e51e0* ptr;  // 00
};

SharedObject8e51e0* Function855090(BGSLoadGameBuffer* a_buffer);  // callee at 0x855090

class PathingRequest
{
public:
    virtual ~PathingRequest();  // 00

    void Function4e3390(PathingLoader8e51e0* a_loader);  // callee at 0x4e3390

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class CombatPathingRequest : public PathingRequest
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8e51e0

    ActorHandle     unk100;  // 100
    std::uint32_t   unk104;  // 104
    std::uint32_t   unk108;  // 108
    std::uint32_t   unk10C;  // 10C
    void*           unk110;  // 110
};
static_assert(offsetof(CombatPathingRequest, unk110) == 0x110, "unk110 offset");
