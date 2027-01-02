// Source exposure: mixed (community headers; the pinned image listing; merged units of this folder).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd12990 GASObject::FindMember
// Adapted bodies: the table lookup in the included header; see its Adapted bodies line
#include "GASObject_d12990.h"

// Looks for a member of this name in the object and then in its prototypes. The two built-in names lead to the prototype and
// to the function that is asked for missing members. When only such a function is found, the value receives the nearest one
// and the result is false.
bool GASObject::FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value)
{
    bool       hasResolver = false;
    GASObject* object = this;
    if (a_context->IsCaseSensitive()) {
        for (; object; object = object->__proto__) {
            if (a_name.node == a_context->GetBuiltin(GASGlobalContext::kBuiltinProto).node) {
                if (object->__proto__) {
                    a_value->SetAsObject(object->__proto__);
                } else {
                    a_value->SetUndefined();
                }
                return true;
            }
            if (a_name.node == a_context->GetBuiltin(GASGlobalContext::kBuiltinResolve).node) {
                if (!object->resolver.IsNull()) {
                    a_value->SetAsFunction(object->resolver);
                } else {
                    a_value->SetUndefined();
                }
                return true;
            }
            const MemberIterator it = object->members.FindAlt(a_name);
            if (!it.IsEnd()) {
                const GASValue& member = it->value;
                if (member.type == GASValue::kProperty && object != this) {
                    return object->FindMember(a_context, a_name, a_value);
                }
                *a_value = member;
                return true;
            }
            if (!hasResolver && !object->resolver.IsNull()) {
                a_value->SetAsResolver(object->resolver);
                hasResolver = true;
            }
        }
    } else {
        if (!a_name.node->lowercase) {
            a_name.node->ResolveLowercase();
        }
        const MemberKey key(a_name);
        for (; object; object = object->__proto__) {
            if (a_context->GetBuiltin(GASGlobalContext::kBuiltinProto).node->lowercase == a_name.node->lowercase) {
                if (object->__proto__) {
                    a_value->SetAsObject(object->__proto__);
                } else {
                    a_value->SetUndefined();
                }
                return true;
            }
            if (a_context->GetBuiltin(GASGlobalContext::kBuiltinResolve).node->lowercase == a_name.node->lowercase) {
                if (!object->resolver.IsNull()) {
                    a_value->SetAsFunction(object->resolver);
                } else {
                    a_value->SetUndefined();
                }
                return true;
            }
            const MemberIterator it = object->members.FindAlt(key);
            if (!it.IsEnd()) {
                const GASValue& member = it->value;
                if (member.type == GASValue::kProperty && object != this) {
                    return object->FindMember(a_context, a_name, a_value);
                }
                *a_value = member;
                return true;
            }
            if (!hasResolver && !object->resolver.IsNull()) {
                a_value->SetAsResolver(object->resolver);
                hasResolver = true;
            }
        }
    }
    return false;
}
