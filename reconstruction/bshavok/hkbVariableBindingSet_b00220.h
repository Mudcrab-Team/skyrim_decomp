// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbVariableBindingSet, hkbNode: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindBindingForMember, unk10, GetWithDefault, Insert, FindKey, RemoveAt: GUESS(low); offsets and sizes are from the listing
// hkPointerMap: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkbNode (hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbVariableBindingSet : public hkReferencedObject
{
public:
    void* FindBindingForMember(const char* a_memberPath) const;  // callee at 0xaffa70
};

class hkbNode : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x32];  // 10
    std::int8_t  cloneState;   // 42
};

class hkPointerMap
{
public:
    std::uint64_t GetWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;                    // callee at 0xaa6960
    void          Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60
    std::uint64_t FindKey(std::uint64_t a_key) const;                                                    // callee at 0xaa6700
    void          RemoveAt(std::uint64_t a_place);                                                       // callee at 0xaa6bf0
};
