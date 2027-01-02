// Source exposure: mixed (the pinned image listing and its RTTI; names and a body of the public Fallout 4 sibling decompilation).
// Code origin: adapted from the sibling source named below and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf08760 NiSkinPartition::BoneSet::Merge
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_b_o2.cpp:529
// Adapted bodies: NiSkinPartition::BoneSet::Merge from momusdigital/f4_decomp@ac7151ed, CC0-1.0; the cursors are this unit's own.
// theirs, ours, merged, mergedCapacity, mergedCount, smaller: GUESS(low)
#include "NiSkinPartition_f08760.h"

// Walks over both sets at once and writes the smaller bone each time; a bone that both sets have is written once.
void NiSkinPartition::BoneSet::Merge(const BoneSet& a_other)
{
    Cursor theirs(a_other);
    Cursor ours(*this);
    ours.First();
    theirs.First();

    const std::uint32_t mergedCapacity = count + a_other.count;
    std::uint32_t       mergedCount = 0;
    std::uint16_t*      merged = static_cast<std::uint16_t*>(NiMalloc(mergedCapacity * sizeof(std::uint16_t)));
    while (ours.bone != kNoBone || theirs.bone != kNoBone) {
        std::uint16_t smaller;
        if (theirs.bone < ours.bone) {
            smaller = theirs.bone;
            theirs.Next();
        } else {
            smaller = ours.bone;
            if (theirs.bone == ours.bone) {
                theirs.Next();
            }
            ours.Next();
        }
        merged[mergedCount++] = smaller;
    }

    NiFree(bones);
    capacity = mergedCapacity;
    bones = merged;
    count = mergedCount;
}
