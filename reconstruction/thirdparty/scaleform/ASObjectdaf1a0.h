// Source exposure: mixed (the pinned image listing; through GASObject.h and ASBuiltinNameMember.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASObjectdaf1a0, ASObjectdaf1a0::member, a_context, a_name, a_value: GUESS(low) STANDIN; the object class is not identified, only that it derives from GASObject and holds the name member at 0x68
#pragma once

#include <cstddef>

#include "ASBuiltinNameMember.h"
#include "GASObject.h"
#include "GASString.h"

// A partial view of an object class whose override hands two built-in names to its member.
class ASObjectdaf1a0 : public GASObject
{
public:
    void GASObjectInterface_0B(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;

    ASBuiltinNameMember member;  // 68
};
static_assert(offsetof(ASObjectdaf1a0, member) == 0x68, "ASObjectdaf1a0::member offset");
