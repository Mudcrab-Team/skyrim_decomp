// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (the pinned image listing; the executable's RTTI; gamebryo/nimain/NiAVObject_ee0fb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// 0xf3ec60 NiOBBNode::TestCollision
// 0xf3eef0 NiOBBNode::TestNodes
// CI hash: 0xf3ec60 ?TestCollision@NiOBBNode@@UEAA_NPEAV1@PEAVNiAVObject@@1IIII@Z
// CI hash: 0xf3eef0 ?TestNodes@NiOBBNode@@UEAAHPEAV1@PEAX1PEAVNiAVObject@@2IIII1@Z
#include "NiOBBNode_f3ec60.h"

// Slot 2: moves the two boxes when their stamps are old, then goes down both trees while the boxes touch and depth is left.
bool NiOBBNode::TestCollision(NiOBBNode* a_other, NiAVObject* a_object, NiAVObject* a_otherObject, std::uint32_t a_depth, std::uint32_t a_otherDepth, std::uint32_t a_stamp, std::uint32_t a_otherStamp)
{
    if (!a_other) {
        return false;
    }
    if (a_stamp != stamp) {
        bounds.Functionf4a610(a_object->world);
        stamp = a_stamp;
    }
    if (a_otherStamp != a_other->stamp) {
        a_other->bounds.Functionf4a610(a_otherObject->world);
        a_other->stamp = a_otherStamp;
    }
    if (!bounds.Functionf4a850(a_other->bounds)) {
        return false;
    }
    if (a_depth && a_otherDepth) {
        if (IsLeaf()) {
            if (!a_other->IsLeaf() && (a_other->firstChild || a_other->secondChild)) {
                return TestCollision(a_other->firstChild, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp)
                    || TestCollision(a_other->secondChild, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp);
            }
        } else if (a_other->IsLeaf()) {
            if (firstChild && secondChild) {
                return firstChild->TestCollision(a_other, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp)
                    || secondChild->TestCollision(a_other, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp);
            }
        } else if (firstChild && secondChild) {
            const std::uint32_t depth = a_depth - 1;
            const std::uint32_t otherDepth = a_otherDepth - 1;
            return firstChild->TestCollision(a_other->firstChild, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp)
                || firstChild->TestCollision(a_other->secondChild, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp)
                || secondChild->TestCollision(a_other->firstChild, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp)
                || secondChild->TestCollision(a_other->secondChild, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp);
        }
    }
    return true;
}

// Slot 3: moves the two boxes when their stamps are old, then goes down both trees while the boxes touch; the triangles decide where a tree ends.
int NiOBBNode::TestNodes(NiOBBNode* a_other, void* a_data, void* a_otherData, NiAVObject* a_object, NiAVObject* a_otherObject, std::uint32_t a_depth, std::uint32_t a_otherDepth, std::uint32_t a_stamp, std::uint32_t a_otherStamp, void* a_results)
{
    if (!a_other) {
        return 0;
    }
    if (a_stamp != stamp) {
        bounds.Functionf4a610(a_object->world);
        stamp = a_stamp;
    }
    if (a_otherStamp != a_other->stamp) {
        a_other->bounds.Functionf4a610(a_otherObject->world);
        a_other->stamp = a_otherStamp;
    }
    if (!bounds.Functionf4a850(a_other->bounds)) {
        return 0;
    }
    if (!a_depth || !a_otherDepth) {
        return TestObjects(a_other, a_data, a_otherData, a_object, a_otherObject, a_results);
    }
    if (IsLeaf()) {
        if (!a_other->IsLeaf() && (a_other->firstChild || a_other->secondChild)) {
            int result = TestNodes(a_other->firstChild, a_data, a_otherData, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
            result = TestNodes(a_other->secondChild, a_data, a_otherData, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
        } else {
            const int result = TestObjects(a_other, a_data, a_otherData, a_object, a_otherObject, a_results);
            if (result >= 1) {
                return result;
            }
        }
    } else if (a_other->IsLeaf()) {
        if (firstChild && secondChild) {
            int result = firstChild->TestNodes(a_other, a_data, a_otherData, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
            result = secondChild->TestNodes(a_other, a_data, a_otherData, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
        } else {
            return TestObjects(a_other, a_data, a_otherData, a_object, a_otherObject, a_results);
        }
    } else {
        const std::uint32_t depth = a_depth - 1;
        if (firstChild && secondChild) {
            int result = firstChild->TestNodes(a_other, a_data, a_otherData, a_object, a_otherObject, depth, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
            result = secondChild->TestNodes(a_other, a_data, a_otherData, a_object, a_otherObject, depth, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
        } else {
            return TestObjects(a_other, a_data, a_otherData, a_object, a_otherObject, a_results);
        }
    }
    return 0;
}
