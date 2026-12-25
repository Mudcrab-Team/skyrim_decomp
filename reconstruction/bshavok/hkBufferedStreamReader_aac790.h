// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBufferedStreamReader: EXE_RTTI
// hkResult, kSuccess, kFailure, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, hkStreamReaderSource, Unk_01, Unk_02, IsGood, Read, a_buffer, a_count, Buffer, begin, current, left, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, a_minimum, Functionaac6b0, stream, buffer, operator bool: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStreamReader.h"

// The outcome of an operation.
enum hkResult
{
    kSuccess = 0,
    kFailure = 1
};

// The one-byte truth value of Havok, returned through memory.
class hkBool
{
public:
    hkBool(bool a_value) : value(a_value) {}
    operator bool() const { return value != 0; }

    char value;  // 00
};

// The stream that is being buffered, with the two slots that this body calls.
class hkStreamReaderSource : public hkStreamReader
{
public:
    virtual void   Unk_01();                          // 01
    virtual void   Unk_02();                          // 02
    virtual hkBool IsGood() const;                    // 03
    virtual int    Read(void* a_buffer, int a_count);  // 04
};

// A reader that fetches ahead of what is asked from it.
class hkBufferedStreamReader : public hkStreamReader
{
public:
    // The part of the stream that is held in memory.
    struct Buffer
    {
        char* begin;    // 00
        int   current;  // 08, where the next bytes go
        int   left;     // 0C, bytes held
        int   size;     // 10
    };

    virtual void     Unk_01();               // 01
    virtual void     Unk_02();               // 02
    virtual void     Unk_03();               // 03
    virtual void     Unk_04();               // 04
    virtual void     Unk_05();               // 05
    virtual void     Unk_06();               // 06
    virtual void     Unk_07();               // 07
    virtual void     Unk_08();               // 08
    virtual void     Unk_09();               // 09
    virtual void     Unk_0A();               // 0A
    virtual void     Unk_0B();               // 0B
    virtual hkResult Unk_0C(int a_minimum);  // 0C, compared: 0xaac790

    void Functionaac6b0();  // callee at 0xaac6b0

    hkStreamReaderSource* stream;  // 10
    Buffer                buffer;  // 18
};
static_assert(offsetof(hkBufferedStreamReader, buffer) == 0x18, "hkBufferedStreamReader buffer offset");
