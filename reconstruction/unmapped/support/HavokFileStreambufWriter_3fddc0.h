// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokFileStreambufWriter, HavokFileStreambufWriter::HavokFileStreambufWriter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged HavokFileStreambufWriter_3fe5f0.h has no constructor and no base destructor that can be called
// HavokReferencedBase, HavokReferencedBase::memSizeAndFlags, HavokReferencedBase::refCount, HavokReferencedBase::unk0C, StreamBuffer3fddc0, StreamBuffer3fddc0::StreamBuffer3fddc0, StreamBuffer3fddc0::operator new, StreamBuffer3fddc0::unk08, HavokFileStreambufWriter::stream, HavokFileStreambufWriter::ownsStream, HavokFileStreambufWriter::unk19, a_name, a_mode, a_bufferSize, a_flag, a_size: GUESS(low)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from the merged header bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A counted library object; the constructor marks its size as unknown and sets one count.
class HavokReferencedBase
{
public:
    HavokReferencedBase() : memSizeAndFlags(0xFFFF), refCount(1) {}
    virtual ~HavokReferencedBase();  // external: 0x3fe310

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  refCount;         // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(HavokReferencedBase) == 0x10, "HavokReferencedBase size");

// The buffered file the writer passes its data to.
class StreamBuffer3fddc0
{
public:
    StreamBuffer3fddc0(const char* a_name, std::uint32_t a_mode, std::uint32_t a_bufferSize, bool a_flag);  // external: 0xebe730
    virtual ~StreamBuffer3fddc0();

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0x178];  // 08
};
static_assert(sizeof(StreamBuffer3fddc0) == 0x180, "StreamBuffer3fddc0 size");

class HavokFileStreambufWriter : public HavokReferencedBase
{
public:
    explicit HavokFileStreambufWriter(const char* a_name);  // compared: 0x3fddc0
    ~HavokFileStreambufWriter() override;

    StreamBuffer3fddc0* stream;      // 10
    bool                ownsStream;  // 18
    std::uint8_t        unk19[0x7];  // 19
};
static_assert(offsetof(HavokFileStreambufWriter, stream) == 0x10, "HavokFileStreambufWriter::stream offset");
static_assert(sizeof(HavokFileStreambufWriter) == 0x20, "HavokFileStreambufWriter size");
