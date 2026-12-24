// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode: EXE_RTTI
// hkMoppBvTreeShapeBase: EXE_RTTI STANDIN; only what these functions need is declared
// hkMoppBvTreeShapeBase::QueryAabb, hkMoppBvTreeShapeBase::code: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, hkpMoppPrimitive, id, hkpMoppObbVirtualMachine, out, unk08, Unk01, unk20, unk30, codeInfo: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMoppCode (hkReferencedObject); hkMoppBvTreeShapeBase (hkpBvTreeShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpMoppCode
{
    std::uint8_t unk00[0x40];  // 00
};
struct hkpMoppPrimitive
{
    std::uint32_t id;  // 00
};
class hkpMoppObbVirtualMachine
{
public:
    void QueryAabb(const hkpMoppCode* a_code, const hkAabb& a_aabb, hkArray<std::uint32_t>* a_out);  // callee at 0xb92300

    hkArray<std::uint32_t>* out;          // 00
    std::uint8_t            unk08[0x48];  // 08
};

class hkMoppBvTreeShapeBase : public hkpShape
{
public:
    virtual void Unk01();
    virtual void QueryAabb(const hkAabb& a_aabb, hkArray<std::uint32_t>& a_out) const;

    std::uint8_t       unk20[0x8];   // 20
    const hkpMoppCode* code;         // 28
    std::uint8_t       unk30[0x10];  // 30
    hkVector4          codeInfo;     // 40
};
