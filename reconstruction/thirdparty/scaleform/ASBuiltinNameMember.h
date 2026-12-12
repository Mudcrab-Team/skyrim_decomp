// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASBuiltinNameMember, ASBuiltinNameMember::Functiond12b80, a_owner, a_context, a_name, a_value, a_isFirst: GUESS(low) STANDIN; the member class and the method at 0xd12b80 are not identified, only how the overrides call it
#pragma once

#include "GASObject.h"
#include "GASString.h"

// The member that takes over the two built-in names for the object that holds it.
class ASBuiltinNameMember
{
public:
    // callee at 0xd12b80, declared only; a_isFirst says the name was the built-in at 0x290
    void Functiond12b80(GASObject* a_owner, GASStringContext* a_context, const GASString& a_name, GASValue* a_value, bool a_isFirst);
};
