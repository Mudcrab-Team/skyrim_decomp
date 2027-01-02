// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd18dc0 Functiond18dc0
// Adapted bodies: none
#include "FreeFunction_d18dc0.h"

void Functiond18dc0(const FnCall_d18dc0& a_fn)
{
    const std::uint8_t version = a_fn.env->sc.version;
    ObjectInterface_d18dc0* obj = a_fn.Arg(0u).ToObjectInterface(a_fn.env);
    if (!obj) {
        return;
    }

    const ScriptValue_d18dc0& arg1 = a_fn.Arg(1u);
    GCPtr_d18dc0<ArrayObject_d18dc0> propList;
    if (arg1.type == 5u) {
        const ScriptString_d18dc0 str = arg1.ToString(a_fn.env, -1, false);
        propList = SplitString_d18dc0(a_fn.env, str, g_comma_d18dc0, 0x3FFFFFFF);
    } else if (arg1.type == 6u) {
        ScriptObject_d18dc0* argObj = a_fn.Arg(1u).ToObject(a_fn.env);
        if (argObj) {
            if (argObj->GetObjectType() == 7) {
                propList = static_cast<ArrayObject_d18dc0*>(argObj);
            } else if (argObj->GetObjectType() == 8) {
                const ScriptString_d18dc0 str = arg1.ToString(a_fn.env, -1, false);
                propList = SplitString_d18dc0(a_fn.env, str, g_comma_d18dc0, 0x3FFFFFFF);
            } else {
                return;
            }
        }
    } else if (arg1.type != 1u) {
        return;
    }

    const std::uint8_t setFlags = static_cast<std::uint8_t>(a_fn.Arg(2u).ToInt32(a_fn.env)) & 7u;
    std::uint32_t clearFlagsRaw;
    if (a_fn.nargs == 3u) {
        clearFlagsRaw = (version == 5u) ? 0xFFFFFFFFu : 0u;
    } else {
        clearFlagsRaw = a_fn.Arg(3u).ToUInt32(a_fn.env);
    }
    const std::uint8_t clearFlags = static_cast<std::uint8_t>(clearFlagsRaw & 7u);

    StringContext_d18dc0* psc = &a_fn.env->sc;
    if (!propList) {
        PropFlagVisitor_d18dc0 visitor(obj, psc, setFlags, clearFlags);
        obj->VisitMembers(psc, &visitor, 0xCu, nullptr);
    } else {
        const std::intptr_t count = propList->size;
        for (std::intptr_t i = 0; i < count; ++i) {
            ScriptValue_d18dc0* elem = propList->elements[i];
            if (elem) {
                const ScriptString_d18dc0 name = elem->ToString(a_fn.env, -1, false);
                ScriptValue_d18dc0 member;
                if (obj->GetMemberRaw(psc, name, &member)) {
                    const std::uint8_t flags = static_cast<std::uint8_t>((member.propertyFlags & ~clearFlags) | setFlags);
                    obj->SetMemberFlags(psc, name, flags);
                }
            }
        }
    }
}
