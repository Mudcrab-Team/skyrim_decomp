// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf8630 GASObject_cf8630::SetProto
// Adapted bodies: none.
#include "GASObject_cf8630.h"

// Replaces the prototype reference. When none is held, the prototype member is registered
// first, with fixed property flags.
void GASObject_cf8630::SetProto(GASStringContext_cf8630* a_context, GCObject_cf8630* a_proto)
{
    if (!proto) {
        SetMemberRaw(a_context, a_context->globalContext->protoName, GASValue_cf8630(kProtoValueType),
                     GASPropFlags_cf8630(kProtoPropFlags));
    }
    if (a_proto) {
        a_proto->refCount = (a_proto->refCount + 1) & GCObject_cf8630::kKeptBits;
    }
    GCObject_cf8630* old = proto;
    if (old) {
        if ((old->refCount & GCObject_cf8630::kCountMask) != 0) {
            --old->refCount;
            old->Release_cf6c80();
        }
    }
    proto = a_proto;
}
