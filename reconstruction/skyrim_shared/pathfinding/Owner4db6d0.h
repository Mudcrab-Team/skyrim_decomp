// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x4db6b0 (skyrim_shared/pathfinding/Pathing_4db6b0): source copied, names replaced by placeholders.
// Function4db6d0, Owner4db6d0: GUESS(low) STANDIN
// Function4e0340: GUESS(low) STANDIN
#pragma once
#include "Pathing_4db6b0.h"

class Owner4db6d0
{
public:
    // 0x4db6d0: first argument unused, second is a slot holding a node pointer.
    static void* Function4db6d0(void* a_unused, void** a_slot);

    // 0x4e0340: tail-call target that receives the node and the slot.
    static void* Function4e0340(void* a_node, void** a_slot);
};

