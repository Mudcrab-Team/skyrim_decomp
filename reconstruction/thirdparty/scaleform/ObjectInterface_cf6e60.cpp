// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xcf6e60 ObjectInterface_cf6e60::ReleaseValue
// Adapted bodies: none.
#include "ObjectInterface_cf6e60.h"

// Drop the reference held by a managed value according to its kind, then detach it from its owner.
void ObjectInterface_cf6e60::ReleaseValue()
{
    void* value = data;
    switch (type & 0x8F) {
    case 4: {
        StringNode_cf6e60* node = static_cast<StringNode_cf6e60*>(value);
        if (--node->refCount == 0) {
            node->ReleaseNode_d0a7e0();
        }
        break;
    }
    case 5:
        reinterpret_cast<StringBuffer_cf6e60*>(static_cast<char*>(value) - sizeof(StringBuffer_cf6e60))
            ->Release_cf3250();
        break;
    case 6:
    case 7: {
        GcObject_cf6e60* object = Object_d14790(value);
        std::uint32_t count = object->refCount;
        if (count & 0x3FFFFFF) {
            object->refCount = count - 1;
            object->ReleaseInternal_cf6c80();
        }
        break;
    }
    case 8: {
        Character_cf6e60* character = static_cast<Character_cf6e60*>(value);
        if (--character->refCount <= 0) {
            delete character;
        }
        break;
    }
    }
    owner = nullptr;
}
