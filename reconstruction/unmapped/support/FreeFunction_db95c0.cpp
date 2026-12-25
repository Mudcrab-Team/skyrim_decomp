// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb95c0 Functiondb95c0
#include "FreeFunction_db95c0.h"

#include <new>

// Writes a freshly built node for the source to the stream, if a stream is given.
bool Functiondb95c0(Source_db95c0* a_source, Stream_db95c0* a_stream)
{
    if (a_stream) {
        Begin_db95c0(a_stream, a_source, g_tag_db95c0, true);
        void* const memory = a_source->context->allocator->Allocate(sizeof(Node_db95c0), 0);
        Node_db95c0* const node = memory ? new (memory) Node_db95c0(a_source) : nullptr;
        Context_db95c0* const context = a_source->context;
        a_stream->Write(a_source, context->data298, Name_db95c0(node), true);
        if (node && (node->refCount & 0x3FFFFFF)) {
            --node->refCount;
            Release_db95c0(node);
        }
        return true;
    }
    return false;
}
