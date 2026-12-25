// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WorkerSection, unk00, WorkerSignal, Reset, handle, unk08, hkThreadedStream, CreateSection, signal, section, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct WorkerSection
{
    explicit WorkerSection(std::int32_t a_spinCount);  // callee at 0xaa9b80
    // A full heap gives null; it does not throw.
    static void* operator new(std::size_t a_size) throw() { return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)); }
    static void operator delete(void* a_object);
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
struct WorkerSignal
{
    void Reset();  // callee at 0xaa96a0
    void* handle;  // 00
    void* unk08;   // 08
};
class hkThreadedStream
{
public:
    void CreateSection(std::int32_t a_spinCount);
    std::uint8_t   unk00[0x18];  // 00
    WorkerSignal   signal;       // 18
    WorkerSection* section;      // 28
};
