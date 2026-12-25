// Source exposure: mixed (the pinned image listing; through GASObject.h and ASBuiltinNameMember.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASObjectdc8b40, ASObjectdc8b40::member, ASObjectdc8b40::unk68, ASObjectdc8b40::unk70, ASObjectdc8b40::unk78, ASObjectdc8b40::unk80, ASObjectdc8b40::unk88, ASObjectdc8b40::unk90, ASObjectdc8b40::unk98, ASObjectdc8b40::unkA0, ASObjectdc8b40::unkA8, ASObjectdc8b40::unkB0, ASObjectdc8b40::unkB8, ASObjectdc8b40::unkC0, ASObjectdc8b40::unkC8, a_context, a_name, a_value: GUESS(low) STANDIN; the object class is not identified, only that it derives from GASObject and holds the name member at 0xD0
#pragma once

#include <cstddef>
#include <cstdint>

#include "ASBuiltinNameMember.h"
#include "GASObject.h"
#include "GASString.h"

// A partial view of an object class whose override hands two built-in names to its member.
class ASObjectdc8b40 : public GASObject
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
    ASBuiltinNameMember member;  // D0
};
static_assert(offsetof(ASObjectdc8b40, member) == 0xD0, "ASObjectdc8b40::member offset");
