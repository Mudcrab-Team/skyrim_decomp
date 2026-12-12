// Source exposure: mixed (the pinned image listing; through GASObject.h, GASGlobalContext.h and ASBuiltinNameMember.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// isFirst: GUESS(low)
// 0xdb4ea0 ASObjectdb4ea0::GASObjectInterface_0B
// CI hash: 0xdb4ea0 ?GASObjectInterface_0B@ASObjectdb4ea0@@UEAAXPEAVGASStringContext@@AEBUGASString@@PEAVGASValue@@@Z
// Adapted bodies: none.
#include "ASObjectdb4ea0.h"

#include "GASGlobalContext.h"

// From version 7 on a name is compared as the same interned string, before that through its lower-case twin.
void ASObjectdb4ea0::GASObjectInterface_0B(GASStringContext* a_context, const GASString& a_name, GASValue* a_value)
{
    bool isFirst = NameMatches(a_name, a_context->globalContext->builtins[GASGlobalContext::kBuiltin80], a_context->version > 6);
    if (isFirst || NameMatches(a_name, a_context->globalContext->builtins[GASGlobalContext::kBuiltin79], a_context->version > 6)) {
        member.Functiond12b80(this, a_context, a_name, a_value, isFirst);
    } else {
        GASObject::GASObjectInterface_0B(a_context, a_name, a_value);
    }
}
