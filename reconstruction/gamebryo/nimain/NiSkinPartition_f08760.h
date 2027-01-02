// Source exposure: mixed (the pinned image listing and its RTTI; names and a body of the public Fallout 4 sibling decompilation).
// Code origin: the members follow the sibling source named below; the layout follows the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_b_o2.cpp:514
// Adapted bodies: GetBone of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiSkinPartition: EXE_RTTI
// BoneSet: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Merge, GetBone, bones, capacity, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMalloc, NiFree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Cursor, First, Next, set, index, bone, kNoBone, a_bytes, a_memory, a_index, a_set, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void* NiMalloc(std::size_t a_bytes);  // callee at 0xeac790
void  NiFree(void* a_memory);         // callee at 0xeaca30

// Partial view with the set of bones only. The merged NiSkinPartition_f08610.h has the same set without the functions used here.
class NiSkinPartition
{
public:
    // The bones that one partition uses, in ascending order. An empty set keeps the end mark in its first place.
    class BoneSet
    {
    public:
        // Takes in the bones of another set.
        void Merge(const BoneSet& a_other);  // compared: 0xf08760

    private:
        static constexpr std::uint16_t kNoBone = 0xFFFF;  // the end mark, larger than every bone

        // Walks over a set; behind the last bone it stands on the end mark.
        class Cursor
        {
        public:
            explicit Cursor(const BoneSet& a_set) : set(a_set), index(0) {}

            void First() { bone = set.bones[0]; }
            void Next() { bone = set.GetBone(++index); }

            const BoneSet& set;
            std::uint32_t  index;
            std::uint16_t  bone;
        };

        std::uint16_t GetBone(std::uint32_t a_index) const
        {
            if (a_index < count) {
                return bones[a_index];
            }
            return kNoBone;
        }

        std::uint16_t* bones;     // 00
        std::uint32_t  capacity;  // 08
        std::uint32_t  count;     // 0C
    };
    static_assert(sizeof(BoneSet) == 0x10, "NiSkinPartition::BoneSet size");
};
