// Source exposure: mixed (the pinned image listing; CrashLogger PDB and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; AutoScrapBuffer and BSSpinLockGuard reused from included headers.
// SPDX-License-Identifier: CC0-1.0
// AutoScrapBuffer, kScratchAlignment, BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
// WaitForSingleObjectEx, SetEvent: OBSERVED; Windows API imports
// SendResult_15954f0, Sender_15954f0, Entry_15954f0, EntryRing_15954f0, PacketHeader_15954f0, Packet_15954f0, Monitor_15954f0, Function15954f0: GUESS(low) STANDIN
// Send, Pop, Push, kType, kMaxEntries, code, uiEndianFlag, uiMsgSize, eType, uiNumEntries, entries, slots, readClaim, readComplete, writeComplete, writeClaim, wakeEvent, freeEvent, sender, sendLock, running, pendingRing, freeRing, useShortWait, unk00, kMaxFrames, frameCount, frames, unk018, unk078, unk090, unk0E1, unk208, unk210, unk218, unk21C, a_handle, a_milliseconds, a_alertable, a_data, a_size, a_entry, a_type, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_handle);

struct SendResult_15954f0
{
    SendResult_15954f0() : code(0) {}

    std::uint32_t code;  // 00
};
static_assert(sizeof(SendResult_15954f0) == 0x4, "SendResult_15954f0 size");

class Sender_15954f0
{
public:
    virtual SendResult_15954f0 Send(const void* a_data, std::uint32_t a_size);  // 00
};
static_assert(sizeof(Sender_15954f0) == 0x8, "Sender_15954f0 size");

// One event for the monitor. The producer at 0x1594640 has RtlCaptureStackBackTrace write the return addresses of its
// callers into frames and keeps the number that it returns.
struct Entry_15954f0
{
    static constexpr std::size_t kMaxFrames = 64;

    Entry_15954f0() :
        frameCount(0),
        unk208(0),
        unk210(0),
        unk218(0),
        unk21C(2)
    {}

    std::uint32_t frameCount;          // 000
    void*         frames[kMaxFrames];  // 008
    std::uint64_t unk208;              // 208
    std::uint64_t unk210;              // 210
    std::uint32_t unk218;              // 218
    std::uint32_t unk21C;              // 21C
};
static_assert(offsetof(Entry_15954f0, frames) == 0x008, "Entry_15954f0::frames offset");
static_assert(offsetof(Entry_15954f0, unk208) == 0x208, "Entry_15954f0::unk208 offset");
static_assert(sizeof(Entry_15954f0) == 0x220, "Entry_15954f0 size");

class EntryRing_15954f0
{
public:
    // noexcept: AutoScrapBuffer cleanup is live at these calls, the later virtual Send calls require EH table entries, and matched 0x1596970 (bscore/LockFreeRing_78bc10.cpp) only uses interlocked operations so it cannot throw.
    Entry_15954f0* Pop() noexcept;                      // callee at 0x1596970
    // noexcept: AutoScrapBuffer cleanup is live at this call, the later virtual Send calls require EH table entries, and matched 0x1596860 (bscore/LockFreeRing_78bc10.cpp) only uses interlocked operations and extern "C" Sleep so it cannot throw.
    void           Push(Entry_15954f0* a_entry) noexcept;  // callee at 0x1596860

    Entry_15954f0* slots[2048];   // 0000
    long           readClaim;     // 4000
    long           readComplete;  // 4004
    long           writeComplete; // 4008
    long           writeClaim;    // 400C
};
static_assert(sizeof(EntryRing_15954f0) == 0x4010, "EntryRing_15954f0 size");

class PacketHeader_15954f0
{
public:
    PacketHeader_15954f0(std::int32_t a_type, std::uint32_t a_size) :
        uiMsgSize(a_size),
        eType(a_type)
    {
        uiEndianFlag = 1;
    }

    std::uint32_t uiEndianFlag;  // 00
    std::uint32_t uiMsgSize;     // 04
    std::int32_t  eType;         // 08
};
static_assert(sizeof(PacketHeader_15954f0) == 0xC, "PacketHeader_15954f0 size");

class Packet_15954f0 : public PacketHeader_15954f0
{
public:
    static constexpr std::int32_t  kType = 0x1F;
    static constexpr std::uint32_t kMaxEntries = 0x100;

    Packet_15954f0() :
        PacketHeader_15954f0(kType, sizeof(Packet_15954f0)),
        uiNumEntries(0)
    {}

    std::uint32_t uiNumEntries;          // 000C
    Entry_15954f0 entries[kMaxEntries];  // 0010
};
static_assert(offsetof(Packet_15954f0, uiNumEntries) == 0x0C, "Packet_15954f0::uiNumEntries offset");
static_assert(offsetof(Packet_15954f0, entries) == 0x10, "Packet_15954f0::entries offset");
static_assert(sizeof(Packet_15954f0) == 0x22010, "Packet_15954f0 size");

struct Monitor_15954f0
{
    std::uint64_t   unk00;           // 00000
    void*           wakeEvent;       // 00008
    void*           freeEvent;       // 00010
    std::uint8_t    unk018[0x58];    // 00018
    Sender_15954f0  sender;          // 00070
    std::uint8_t    unk078[0x10];    // 00078
    BSSpinLock      sendLock;        // 00088
    std::uint8_t    unk090[0x50];    // 00090
    // volatile: updated from another thread to stop the monitor loop.
    volatile bool   running;         // 000E0
    std::uint8_t    unk0E1[0x8800F]; // 000E1
    EntryRing_15954f0 pendingRing;   // 880F0
    EntryRing_15954f0 freeRing;      // 8C100
    bool            useShortWait;    // 90110
};
static_assert(offsetof(Monitor_15954f0, wakeEvent) == 0x00008, "Monitor_15954f0::wakeEvent offset");
static_assert(offsetof(Monitor_15954f0, freeEvent) == 0x00010, "Monitor_15954f0::freeEvent offset");
static_assert(offsetof(Monitor_15954f0, sender) == 0x00070, "Monitor_15954f0::sender offset");
static_assert(offsetof(Monitor_15954f0, sendLock) == 0x00088, "Monitor_15954f0::sendLock offset");
static_assert(offsetof(Monitor_15954f0, running) == 0x000E0, "Monitor_15954f0::running offset");
static_assert(offsetof(Monitor_15954f0, pendingRing) == 0x880F0, "Monitor_15954f0::pendingRing offset");
static_assert(offsetof(Monitor_15954f0, freeRing) == 0x8C100, "Monitor_15954f0::freeRing offset");
static_assert(offsetof(Monitor_15954f0, useShortWait) == 0x90110, "Monitor_15954f0::useShortWait offset");

// Drains queued monitor entries into batched packets and transmits them while the monitor is active.
void Function15954f0(Monitor_15954f0* a_self);  // compared: 0x15954f0
