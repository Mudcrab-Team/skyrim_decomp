// Source exposure: mixed (the pinned image listing; through GASObject.h and ASBuiltinNameMember.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASObjectde0bc0, ASObjectde0bc0::member, ASObjectde0bc0::unk68, ASObjectde0bc0::unk70, ASObjectde0bc0::unk78, ASObjectde0bc0::unk80, ASObjectde0bc0::unk88, ASObjectde0bc0::unk90, ASObjectde0bc0::unk98, ASObjectde0bc0::unkA0, ASObjectde0bc0::unkA8, ASObjectde0bc0::unkB0, ASObjectde0bc0::unkB8, ASObjectde0bc0::unkC0, ASObjectde0bc0::unkC8, ASObjectde0bc0::unkD0, ASObjectde0bc0::unkD8, ASObjectde0bc0::unkE0, ASObjectde0bc0::unkE8, ASObjectde0bc0::unkF0, ASObjectde0bc0::unkF8, ASObjectde0bc0::unk100, a_context, a_name, a_value: GUESS(low) STANDIN; the object class is not identified, only that it derives from GASObject and holds the name member at 0x108
#pragma once

#include <cstddef>
#include <cstdint>

#include "ASBuiltinNameMember.h"
#include "GASObject.h"
#include "GASString.h"

// A partial view of an object class whose override hands two built-in names to its member.
class ASObjectde0bc0 : public GASObject
{
public:
    void GASObjectInterface_0B(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    ASBuiltinNameMember member;  // 108
};
static_assert(offsetof(ASObjectde0bc0, member) == 0x108, "ASObjectde0bc0::member offset");
