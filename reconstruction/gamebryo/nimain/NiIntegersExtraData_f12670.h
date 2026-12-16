// Source exposure: mixed (the pinned image listing; CrashLogger PDB; cited public declarations).
// Code origin: original reconstruction from the pinned image listing; the stream helpers are adapted from the cited community source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiIntegersExtraData, NiIntegersExtraData::Functionf12670, NiExtraData, NiExtraData::SaveBinary, NiStream, NiStream::oStr: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiBinaryStream::write, NiBinaryStream::binary_write, NiBinaryStream::_writeFn, NiBinaryStream::_absoluteCurrentPos, NiIntegersExtraData::size, NiIntegersExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegersExtraData::pad, the NiBinaryStream vtable slot and the NiExtraData::SaveBinary slot: GUESS(low); offsets read from the listing.
// Adapted bodies: NiBinaryStream::write and NiBinaryStream::binary_write (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h and src/RE/N/NiBinaryStream.cpp, MIT).
#pragma once

#include <cstdint>
#include <cstddef>

class NiStream;

class NiExtraData
{
public:
    virtual ~NiExtraData();                      // 00
    virtual void SaveBinary(NiStream& a_stream);  // slot not established here; called qualified
    std::uint8_t unknown08[0x10];                 // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00
    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;               // 0C
    ReadFn* _readFn;                   // 10
    WriteFn* _writeFn;                 // 18

    std::uint32_t binary_write(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    template <class CharT>
    bool write(const CharT* a_str, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(CharT);
        std::uint32_t toWrite = a_count * size;
        std::uint32_t bytesWritten = binary_write(a_str, toWrite, &size);
        return bytesWritten == toWrite;
    }
};
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x08, "current position offset");
static_assert(offsetof(NiBinaryStream, _writeFn) == 0x18, "write callback offset");

class NiStream
{
public:
    std::uint8_t unknown00[0x2A0];
    NiBinaryStream* oStr;  // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "output stream offset");

class NiIntegersExtraData : public NiExtraData
{
public:
    void Functionf12670(NiStream& a_stream);  // compared: 0xf12670

    std::uint32_t size;    // 18
    std::uint32_t pad;     // 1C
    std::uint32_t* value;  // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData size");
static_assert(offsetof(NiIntegersExtraData, value) == 0x20, "integer array offset");

