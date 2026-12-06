// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct MutexRW {
    void EnterWrite();
    void ExitWrite();
};

struct WriteGuard_17b5b0 {
    MutexRW* lock;
    WriteGuard_17b5b0(MutexRW* l) : lock(l) { lock->EnterWrite(); }
    ~WriteGuard_17b5b0() { if (lock) { lock->ExitWrite(); } }
};

struct ExtraList_18_17e840_17fa30 {
    std::uint8_t unk00[0x18];
    MutexRW lock;
    void* GetByType(std::uint32_t type);
    void Remove(void* extra, bool freeIt);
    void Op169b80();
    void Op16d7e0();
    void Op16d9b0();
    void Op16db40();
    void Op16dd80();
    void Op16df10();
    void Op16e9f0();
    void Op16eca0();
    void Op16ed10();
    void Op16edb0();
    void Op171110();
    void Op171380();
};

struct ExtraListRemove {};
