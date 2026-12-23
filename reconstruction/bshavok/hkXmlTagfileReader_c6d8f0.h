// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorld: EXE_RTTI
// hkXmlTagfileReader, hkStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// XmlTagfileParser, Parse, unk00, Load: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkXmlTagfileReader (hkTagfileReader)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class hkStreamReader;
class hkDataWorld;

class XmlTagfileParser
{
public:
    XmlTagfileParser(hkStreamReader* a_stream, hkDataWorld* a_world);  // callee at 0xc6dc30
    ~XmlTagfileParser();                                               // callee at 0xc6ddc0

    std::int32_t Parse(hkDataObject& a_objectOut);  // callee at 0xc6f8e0

    std::uint8_t unk00[0x138];  // 00
};

class hkXmlTagfileReader : public hkReferencedObject
{
public:
    virtual hkDataObject Load(hkStreamReader* a_stream, hkDataWorld* a_world);
};
