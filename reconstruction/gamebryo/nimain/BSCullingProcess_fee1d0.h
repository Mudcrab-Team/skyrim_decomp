// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, AccumulateGeometry, FlushAlphaGroupQueue, BSShaderAccumulator, AccumulateObject, BSGraphics::GetThreadRenderContextLock, BSGeometry, NiAVObject, NiBound, alphaGroups, alphaGroupIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderContextGuard, StartAlphaGroup, EndAlphaGroup, SlotPad, AlphaGroupChunk, AlphaGroupQueue, AlphaGroupArray, CollectedGeometryArray, Data, Iterator, Begin, End, GetBoundOwner, unrecovered00000, unrecovered00140: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
}

struct NiBound {
    float center[3];
    float radius;
};

struct NiAVObject {
    std::uint8_t unrecovered000[0xE4];
    NiBound worldBound;
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

struct BSGeometry {
    NiAVObject* GetBoundOwner();
};

struct BSShaderAccumulator {
    virtual ~BSShaderAccumulator();
    virtual void SlotPad01();
    virtual void SlotPad02();
    virtual void SlotPad03();
    virtual void SlotPad04();
    virtual void SlotPad05();
    virtual void SlotPad06();
    virtual void SlotPad07();
    virtual void SlotPad08();
    virtual void SlotPad09();
    virtual void SlotPad10();
    virtual void SlotPad11();
    virtual void SlotPad12();
    virtual void SlotPad13();
    virtual void SlotPad14();
    virtual void SlotPad15();
    virtual void SlotPad16();
    virtual void SlotPad17();
    virtual void SlotPad18();
    virtual void SlotPad19();
    virtual void SlotPad20();
    virtual void SlotPad21();
    virtual void SlotPad22();
    virtual void SlotPad23();
    virtual void SlotPad24();
    virtual void SlotPad25();
    virtual void SlotPad26();
    virtual void SlotPad27();
    virtual void SlotPad28();
    virtual void SlotPad29();
    virtual void SlotPad30();
    virtual void SlotPad31();
    virtual void SlotPad32();
    virtual void SlotPad33();
    virtual void SlotPad34();
    virtual void SlotPad35();
    virtual void SlotPad36();
    virtual void SlotPad37();
    virtual void SlotPad38();
    virtual void SlotPad39();
    virtual void* StartAlphaGroup(const NiBound* bound);
    virtual void EndAlphaGroup(void* group);

    bool AccumulateObject(BSGeometry* geometry, void* alphaGroup);
};

struct BSSpinLock {
    std::uint32_t owningThread;
    std::uint32_t lockCount;

    void Lock(std::uint32_t pauseAttempts = 0)
    {
        const std::uint32_t myThreadID = GetCurrentThreadId();
        // ordering: serialise earlier loads before checking the lock owner
        _mm_lfence();
        if (owningThread == myThreadID) {
            // atomic increment: recursive lock count is shared across threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
        } else {
            std::uint32_t attempts = 0;
            std::uint32_t spinCount = 0;
            // atomic acquire: contend on the shared spinlock counter
            bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            if (!acquired) {
                do {
                    ++attempts;
                    // backoff: reduce bus contention while spinning
                    _mm_pause();
                    // atomic acquire: re-attempt after pause
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
                } while (!acquired && attempts < pauseAttempts);
                while (!acquired) {
                    if (spinCount < 10000u) {
                        ++spinCount;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // atomic acquire: re-attempt after sleeping
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
                }
                // ordering: prevent speculative loads before acquisition completes
                _mm_lfence();
            }
            owningThread = myThreadID;
            // ordering: publish the owning thread id after acquisition
            _mm_sfence();
        }
    }

    void Unlock()
    {
        // ordering: serialise earlier loads before reading the owner
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // ordering: publish the cleared owner before releasing the count
                _mm_mfence();
                // atomic release: other threads spin on this count
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // atomic release: other threads spin on this count
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }
};

struct RenderContextGuard {
    explicit RenderContextGuard(BSSpinLock* target) : lock(target)
    {
        lock->Lock();
    }

    ~RenderContextGuard()
    {
        lock->Unlock();
    }

    BSSpinLock* lock;
};

namespace BSGraphics {
BSSpinLock* GetThreadRenderContextLock();
}

struct CollectedGeometryArray {
    BSGeometry** Data() const { return static_cast<BSGeometry**>(data); }
    BSGeometry* operator[](std::uint32_t index) const { return Data()[index]; }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(CollectedGeometryArray) == 0x18, "CollectedGeometryArray size");

struct AlphaGroupChunk {
    BSGeometry* items[32];
    AlphaGroupChunk* next;
};
static_assert(sizeof(AlphaGroupChunk) == 0x108, "AlphaGroupChunk size");

struct AlphaGroupQueue {
    struct Iterator {
        AlphaGroupChunk* chunk;
        BSGeometry** cursor;

        BSGeometry* operator*() const { return *cursor; }
        bool operator!=(const Iterator& rhs) const { return cursor != rhs.cursor; }
        Iterator& operator++()
        {
            ++cursor;
            if (cursor >= &chunk->items[32]) {
                chunk = chunk->next;
                if (chunk) {
                    cursor = chunk->items;
                }
            }
            return *this;
        }
    };

    Iterator End() const
    {
        BSGeometry** cur = writeCursor;
        if (tail && cur >= &tail->items[32] && tail->next) {
            cur = tail->next->items;
        }
        Iterator it;
        it.chunk = nullptr;
        it.cursor = cur;
        return it;
    }

    Iterator Begin() const
    {
        Iterator it;
        if (readCursor == writeCursor) {
            it = End();
        } else {
            it.chunk = head;
            it.cursor = head ? readCursor : nullptr;
        }
        return it;
    }

    AlphaGroupChunk* head;
    AlphaGroupChunk** tailNext;
    AlphaGroupChunk* tail;
    AlphaGroupChunk* freeChunks;
    BSGeometry** writeCursor;
    BSGeometry** readCursor;
    std::uint32_t count;
};

struct AlphaGroupArray {
    AlphaGroupQueue** Data() const { return static_cast<AlphaGroupQueue**>(data); }
    AlphaGroupQueue* operator[](std::uint32_t index) const { return Data()[index]; }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

class BSCullingProcess {
public:
    std::uint8_t unrecovered00000[0x128];
    CollectedGeometryArray collectedGeometry;
    std::uint8_t unrecovered00140[0x30098];
    AlphaGroupArray alphaGroups;
    int alphaGroupIndex;

    void FlushAlphaGroupQueue();
    void AccumulateGeometry(BSShaderAccumulator* accumulator);
};
static_assert(offsetof(BSCullingProcess, collectedGeometry) == 0x128, "collectedGeometry offset");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "alphaGroups offset");
static_assert(offsetof(BSCullingProcess, alphaGroupIndex) == 0x301F0, "alphaGroupIndex offset");
