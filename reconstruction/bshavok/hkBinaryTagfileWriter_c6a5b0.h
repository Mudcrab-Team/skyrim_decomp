// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBinaryTagfileWriter: EXE_RTTI STANDIN; only what these functions need is declared
// TagfileStream, Unk01, Unk02, IsOk, Unk04, Flush, TagfileOutput, Write, unk00, Save: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkBinaryTagfileWriter (hkTagfileWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class TagfileStream : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual hkBool IsOk() const;
    virtual void Unk04();
    virtual void Flush();
};

class TagfileOutput
{
public:
    TagfileOutput(TagfileStream* a_stream, const void* a_options, const void* a_copier);  // callee at 0xc6aa80
    ~TagfileOutput();                                                                    // callee at 0xc6ad80

    void Write(const hkDataObject& a_object);  // callee at 0xc6d750

    std::uint8_t unk00[0xB8];  // 00
};

class hkBinaryTagfileWriter : public hkReferencedObject
{
public:
    virtual std::int32_t Save(const hkDataObject& a_object, TagfileStream* a_stream, const void* a_options, const void* a_copier);
};
