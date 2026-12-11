// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x21e870 NiAVObject::RemoveDecals21e870
// Adapted bodies: none
#include "NiAVObject_21e870.h"

int NiAVObject::RemoveDecals21e870(NiAVObject* object, void* context)
{
    int result = 0;
    if (object) {
        BSGeometry* geometry = object->AsGeometry();
        if (geometry) {
            g_decalManager21a3df8->Function1ffc40(geometry);
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == 1) {
                        break;
                    }
                    result = RemoveDecals21e870(node->children._data[i].get(), context);
                }
            }
        }
    }
    return result;
}
