// Source exposure: mixed (CrashLogger layouts; pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSBehaviorGraphExtraData, BSBehaviorGraphExtraData::LoadBinary, NiExtraData, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, LoadFixedString, NiBinaryStream, iStr, ReadBytes, _readFn, _absoluteCurrentPos, behaviorGraphFile, unk20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;
};

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
                                 std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    void ReadBytes(void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
    {
        _absoluteCurrentPos += _readFn(this, a_buffer, a_bytes, a_componentSizes, a_numComponents);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
};

class NiStream
{
public:
    void LoadFixedString(BSFixedString& a_string);

    std::uint8_t    unk00[0x298];  // 00
    NiBinaryStream* iStr;          // 298
};

class NiExtraData
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x18];
};

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
    void LoadBinary(NiStream& a_stream);

    BSFixedString behaviorGraphFile;  // 18
    std::uint8_t  unk20;              // 20
};

static_assert(offsetof(BSBehaviorGraphExtraData, behaviorGraphFile) == 0x18, "behaviorGraphFile offset");
static_assert(offsetof(BSBehaviorGraphExtraData, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "_readFn offset");
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x8, "_absoluteCurrentPos offset");
