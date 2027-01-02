// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image listing; community declarations through bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction written from the pinned image listing, reusing bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2f5cd0 Function2f5cd0
// result, mbNode, angle, axisX, axisY, axisZ, rotated, multiBound, shape, aabb, obb, extents, tmp, newObb, center, i, child, scale, node: GUESS(low)
#include "FreeFunction_2f5cd0.h"

// Updates multi-bound shapes under a scene node, promoting rotated AABBs to OBBs and scaling extents.
bool Function2f5cd0(void* a_self, NiAVObject_2f5cd0* a_object)
{
    bool result = false;
    if (!a_object) {
        return false;
    }

    if (IsKindOf_2f5cd0(g_rttiMultiBoundNode332e3c0, a_object)) {
        BSMultiBoundNode_2f5cd0* mbNode = static_cast<BSMultiBoundNode_2f5cd0*>(a_object);
        float                    angle;
        float                    axisX;
        float                    axisY;
        float                    axisZ;
        mbNode->world.rotate.ToAxisAngle(angle, axisX, axisY, axisZ);
        bool rotated = std::fabsf(angle) > 0.00001;

        BSMultiBound_2f5cd0* multiBound = mbNode->multiBound;
        BSMultiBoundShape*   shape = multiBound->data.get();
        BSMultiBoundAABB*    aabb = dynamic_cast<BSMultiBoundAABB*>(shape);
        BSMultiBoundOBB*     obb = dynamic_cast<BSMultiBoundOBB*>(shape);

        NiPoint3_2f5cd0 extents = aabb ? aabb->size : (obb ? obb->size : g_zeroPoint331c458);

        if (rotated) {
            if (angle < 0.0f) {
                angle += 6.2831855f;
            }
            if (std::fabsf(angle - 1.5707964f) < 0.00001 || std::fabsf(angle - 4.712389f) < 0.00001f) {
                float tmp = extents.x;
                extents.x = extents.y;
                extents.y = tmp;
                rotated = false;
            }
            if (std::fabsf(angle - 6.2831855f) >= 0.0001 && rotated) {
                aabb = nullptr;
                BSMultiBoundOBB* newObb = new BSMultiBoundOBB();
                obb = newObb;
                shape = newObb;
                newObb->rotation = mbNode->world.rotate;
                newObb->isAxisAligned = newObb->ComputeFlag();
                multiBound->data = newObb;
            }
        }

        NiPoint3_2f5cd0 center = mbNode->world.translate;
        if (mbNode->childrenSize == 1) {
            for (std::uint32_t i = 0; i < mbNode->childrenFirstFree; ++i) {
                NiAVObject_2f5cd0* child = mbNode->childrenData[i].get();
                if (child) {
                    center = child->worldBound.center;
                    break;
                }
            }
        }

        shape->SetCenter(center);

        float scale = mbNode->world.scale;
        extents.x *= scale;
        extents.y *= scale;
        extents.z *= scale;
        if (aabb) {
            aabb->size = extents;
        }
        if (obb) {
            obb->size = extents;
        }
        mbNode->UpdateWorldBound();
        result = true;
    }

    NiNode_2f5cd0* node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenFirstFree; ++i) {
            if (Function2f5cd0(a_self, node->childrenData[i].get())) {
                return true;
            }
        }
    }

    return result;
}
