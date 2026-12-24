// Source exposure: mixed (the pinned image listing; the executable's RTTI; gamebryo/nimain/NiAVObject_ee0fb0.h, labelled there; the slot names of gamebryo/nimain/NiOBBRoot_f26210.h and NiOBBRoot_f261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// NiOBBNode: STANDIN EXE_RTTI; partial view: it has the members and the slots that main's partial views of the class (gamebryo/nimain/NiOBBNode_f409d0.h, NiOBBRoot_f26210.h, NiOBBRoot_f261c0.h) lack
// NiOBBNode::TestCollision, NiOBBNode::TestNodes, NiOBBNode::Unk04, NiOBBNode::IsLeaf, NiOBBNode::TestObjects, NiOBBNode::bounds, NiOBBNode::firstChild, NiOBBNode::secondChild, NiOBBNode::stamp: GUESS(low); the slot names repeat what main's views guess, the others are chosen here
// BoundsNode, BoundsNode::Functionf4a610, BoundsNode::Functionf4a850, BoundsNode::unk00: GUESS(low)
// NiAVObject, NiTransform, world: from gamebryo/nimain/NiAVObject_ee0fb0.h, labelled there
// a_world, a_other, a_object, a_otherObject, a_depth, a_otherDepth, a_stamp, a_otherStamp, a_data, a_otherData, a_results, depth, otherDepth, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_ee0fb0.h"

// The oriented box of a tree node, kept in the space of the object that owns the tree.
class BoundsNode
{
public:
    // guess: moves the box to the place that the object's world transform gives it.
    void Functionf4a610(const NiTransform& a_world);  // callee at 0xf4a610, not reconstructed here
    // guess: tells whether the two boxes touch; zero when they do not.
    int Functionf4a850(const BoundsNode& a_other) const;  // callee at 0xf4a850, not reconstructed here

    std::uint8_t unk00[0x80];
};

// One node of the tree of boxes around an object's triangles.
class NiOBBNode
{
public:
    virtual ~NiOBBNode();  // declared only, not reconstructed here
    // Slot 1: true for a node that has triangles of its own and no children.
    virtual bool IsLeaf();
    // Slot 2: moves the two boxes when their stamps are old, then goes down both trees while the boxes touch and depth is left.
    virtual bool TestCollision(NiOBBNode* a_other, NiAVObject* a_object, NiAVObject* a_otherObject, std::uint32_t a_depth, std::uint32_t a_otherDepth, std::uint32_t a_stamp, std::uint32_t a_otherStamp);
    // Slot 3: moves the two boxes when their stamps are old, then goes down both trees while the boxes touch; the triangles decide where a tree ends.
    virtual int TestNodes(NiOBBNode* a_other, void* a_data, void* a_otherData, NiAVObject* a_object, NiAVObject* a_otherObject, std::uint32_t a_depth, std::uint32_t a_otherDepth, std::uint32_t a_stamp, std::uint32_t a_otherStamp, void* a_results);
    virtual int Unk04(void* a_data, void* a_otherData, void* a_object, void* a_otherObject);

    // Tests the triangles of the two nodes against each other.
    int TestObjects(NiOBBNode* a_other, void* a_data, void* a_otherData, NiAVObject* a_object, NiAVObject* a_otherObject, void* a_results);  // callee at 0xf40680, not reconstructed here

    BoundsNode    bounds;       // 08
    NiOBBNode*    firstChild;   // 88
    NiOBBNode*    secondChild;  // 90
    std::uint32_t stamp;        // 98
};
static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode size");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
