// Source exposure: mixed (the pinned image listing with the text literal of a callee).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WebSocketOwner139aa40, Send139aa40, Send139ac00, Request139aa40, Connection1420400, Send1420400, Send14206f0, RefuseDisconnected1397980, NoteActivity139adf0, Completion1397980, Unk1397980, ReadLock1382200, ReadLockGuard139aa40, Acquire, Release, a_lock, guard, lock, connection, isConnected, unk00, unk38, unk08, a_kind, a_code, a_unk, a_unk1, a_unk2, a_completion: GUESS(low) STANDIN; the refusal reports a lost web socket connection
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// Lock that many can hold at once for reading.
class ReadLock1382200
{
public:
    void Acquire();  // callee at 0x1382200
    void Release();  // callee at 0x1382260

private:
    void* unk00;  // 00
};

// Holds the lock while it lives. Takes a null lock.
class ReadLockGuard139aa40
{
public:
    explicit ReadLockGuard139aa40(ReadLock1382200* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            lock->Acquire();
        }
    }

    ~ReadLockGuard139aa40()
    {
        if (lock) {
            lock->Release();
        }
    }

private:
    ReadLock1382200* lock;  // 00
};

// What the caller gets to follow the request with. The default constructor makes one that follows nothing.
class Request139aa40
{
public:
    Request139aa40();  // callee at 0x12ed570
    ~Request139aa40();

private:
    void*        unk00;         // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(Request139aa40) == 0x28, "Request139aa40 size");

struct Unk1397980;
struct Completion1397980;

// Open connection that does the sending.
class Connection1420400
{
public:
    Request139aa40 Send1420400(std::uint16_t a_kind, std::uint16_t a_code, Unk1397980* a_unk, Completion1397980* a_completion);                // callee at 0x1420400
    Request139aa40 Send14206f0(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion);  // callee at 0x14206f0
};

// Owner of a web socket connection.
class WebSocketOwner139aa40
{
public:
    Request139aa40 Send139aa40(std::uint16_t a_kind, std::uint16_t a_code, Unk1397980* a_unk, Completion1397980* a_completion);
    Request139aa40 Send139ac00(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion);

private:
    void RefuseDisconnected1397980(Unk1397980* a_unk, Completion1397980* a_completion);  // callee at 0x1397980
    void NoteActivity139adf0();                                                       // callee at 0x139adf0

    std::uint8_t       unk00[0x30];  // 00
    Connection1420400* connection;   // 30
    void*              unk38;        // 38
    ReadLock1382200    lock;         // 40, guards connection
    std::atomic<bool>  isConnected;  // 48
};
