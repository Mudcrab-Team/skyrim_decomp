// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GASFunctionRef_d24550 and CollectedBase_d24550 release follow thirdparty/scaleform/ConversionMethoddb5180.h and thirdparty/scaleform/GASPrototypeBase.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd24550 GASGlobalContext_d24550::Functiond24550
// Adapted bodies: none
#include "GASGlobalContext_d24550.h"

// Searches the global context member table for the name or prototype name of a script object.
GASString_d24550 GASGlobalContext_d24550::Functiond24550(GASEnv_d24550* a_env, GASObjectInterface_d24550* a_obj)
{
    if (a_obj != nullptr) {
        const std::uint32_t objType = a_obj->GetObjectType();
        GASObject_d24550* target;
        if (objType >= 2u && objType <= 5u) {
            target = static_cast<GFxASCharacter_d24550*>(a_obj)->GetASObject();
        } else {
            target = static_cast<GASObject_d24550*>(a_obj);
        }

        for (HashSet_d24550::Iterator it = globalObj550->members.Begin(); !it.IsEnd(); it.Advance()) {
            const GASValue_d24550& val = it.hash->table->entries[it.index].value;
            const GASString_d24550& key = it.hash->table->entries[it.index].key;
            if (target->GetObjectType() == 0x17u) {
                if (val.IsFunction() && val.ToFunction(a_env).function == target) {
                    return key;
                }
            } else {
                if (val.type == 6 && val.ToObject(a_env) == target) {
                    return key;
                }
                if (val.IsFunction()) {
                    GASFunctionRef_d24550 fn = val.ToFunction(a_env);
                    GASValue_d24550 protoVal;
                    if (fn.function->GetMemberRaw(&a_env->stringContextF0, prototypeName278, &protoVal) &&
                        protoVal.type == 6 &&
                        protoVal.ToObject(a_env) == target) {
                        return key.Concat(g_protoSuffix1a29258);
                    }
                }
            }
        }
    }

    return emptyString180;
}
