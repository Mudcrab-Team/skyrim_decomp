// Source exposure: mixed (local binary analysis and public names).
// Code origin: original implementations based on the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none; the compared bodies are written from the pinned listing.
// NiMemStream: EXE_RTTI
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiBinaryStream_vtbl: CRASHLOGGER_PDB(59818@2026.10.24)
// good: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// unk0C, NiMalloc, MemRead, MemWrite, m_pBuffer, m_uiPos, m_uiSize, m_uiBufferAllocSize, m_bFreeze, m_bUnk35: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstddef>
#include <cstdint>

void* NiMalloc(std::size_t a_size);

class BufferInfo;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    NiBinaryStream();
    virtual ~NiBinaryStream();  // 00
    virtual std::uint8_t good() const;  // 01
    virtual void seek(std::int32_t a_offset, std::int32_t a_origin);  // 02
    virtual std::uint32_t tell() const;  // 03
    virtual void get_info(BufferInfo* a_info);  // 04
    virtual void set_endian_swap(bool a_swap);  // 05

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

// good: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiMemStream : public NiBinaryStream
{
public:
    NiMemStream();
    std::uint8_t good() const override;

    static std::uint32_t MemRead(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    static std::uint32_t MemWrite(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    void*         m_pBuffer;            // 20
    std::uint32_t m_uiPos;              // 28
    std::uint32_t m_uiSize;             // 2C
    std::uint32_t m_uiBufferAllocSize;  // 30
    bool          m_bFreeze;            // 34
    bool          m_bUnk35;             // 35
};
