// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem_10a16e0: EXE_RTTI; the class is bhkMemorySystem, and the slots are those of its table
// mainQuit, threadInit, threadQuit, garbageCollectThread: CRASHLOGGER_PDB(59818@2026.10.24)
// hkThreadMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter_10a16e0, stack, temp, heap, debug, solver, threadMemory: GUESS(low); the per-thread record of allocators that hkMemoryRouter is
// SolverBuffer, SolverBuffer::unk00, SolverBuffer::begin, SolverBuffer::end, SolverBuffer::Function10e0820: GUESS(low)
// FlagSet, AnyIsSet, bits, a_mask, Flags, kPersistent, kTemporary, Slot01, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, GetMainRouter, GetSolverBuffer, a_router, a_name, a_flags, a_buffer, a_numBytes: GUESS(low)
// VirtualFree: GUESS(high); the system function behind the import
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkMemorySystem_10a14f0.h"

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);

class hkMemoryAllocator;
class hkThreadMemory;

// The allocators one thread works with. The merged hkMemoryRouter views name only the heap.
struct hkMemoryRouter_10a16e0
{
    std::uint8_t       stack[0x50];   // 00, a hkLifoAllocator
    hkMemoryAllocator* temp;          // 50
    hkMemoryAllocator* heap;          // 58
    hkMemoryAllocator* debug;         // 60
    hkMemoryAllocator* solver;        // 68
    hkThreadMemory*    threadMemory;  // 70
};
static_assert(sizeof(hkMemoryRouter_10a16e0) == 0x78, "the size cleared when a thread quits");

// The solver allocator with the buffer it hands out.
struct SolverBuffer
{
    void Function10e0820(void* a_buffer, std::int32_t a_numBytes);  // callee at 0x10e0820, sets the buffer

    std::uint64_t unk00;  // 00
    std::uint8_t* begin;  // 08
    std::uint8_t* end;    // 10
};

// The merged bhkMemorySystem has no virtual functions after the destructor and keeps its parts as raw bytes.
class bhkMemorySystem_10a16e0 : public bhkMemorySystem
{
public:
    // Which half of the allocators a call is about.
    enum Flags
    {
        kPersistent = 1,
        kTemporary = 2,
    };

    // A set of these flags.
    struct FlagSet
    {
        std::int32_t AnyIsSet(std::int32_t a_mask) const { return bits & a_mask; }  // zero when none is set

        std::int32_t bits;  // 00
    };

    virtual void         Slot01();                                                                                     // 01
    virtual std::int32_t mainQuit(FlagSet a_flags);                                                               // 02, compared: 0x10a16e0
    virtual void         threadInit(hkMemoryRouter_10a16e0& a_router, const char* a_name, FlagSet a_flags);       // 03
    virtual void         threadQuit(hkMemoryRouter_10a16e0& a_router, FlagSet a_flags);                           // 04
    virtual void         Slot05();                                                                                     // 05
    virtual void         Slot06();                                                                                     // 06
    virtual void         Slot07();                                                                                     // 07
    virtual void         Slot08();                                                                                     // 08
    virtual void         Slot09();                                                                                     // 09
    virtual void         Slot10();                                                                                     // 0A
    virtual void         Slot11();                                                                                     // 0B
    virtual void         Slot12();                                                                                     // 0C
    virtual void         garbageCollectThread(hkMemoryRouter_10a16e0& a_router);                                       // 0D

    // The merged class declares both parts as plain bytes.
    hkMemoryRouter_10a16e0& GetMainRouter() { return reinterpret_cast<hkMemoryRouter_10a16e0&>(part700); }
    SolverBuffer&           GetSolverBuffer() { return reinterpret_cast<SolverBuffer&>(partE0); }
};
