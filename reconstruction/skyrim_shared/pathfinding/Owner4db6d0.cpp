// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x4db6b0 (skyrim_shared/pathfinding/Pathing_4db6b0): source copied, names replaced by placeholders.
// 0x4db6d0 Owner4db6d0::Function4db6d0
#include "Owner4db6d0.h"

// Reads the node pointer stored in a_slot. A null node returns null; otherwise the
// call is forwarded to Function4e0340 with the same node and slot.
void* Owner4db6d0::Function4db6d0(void* a_unused, void** a_slot)
{
    void* node = *a_slot;
    if (node != nullptr) {
        return Function4e0340(node, a_slot);
    }
    return nullptr;
}
