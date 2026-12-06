// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc4420 ThreadCursor_fc4420::Flushfc4420
// CI hash: 0xfc4420 ?Flushfc4420@ThreadCursor_fc4420@@QEAAXXZ
// Adapted bodies: none
#include "ThreadCursor_fc4420.h"

namespace {
inline bool IsHazardfc4420(void* const* a_slots, std::uint32_t a_count, Nodefc4420* const& a_node)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        if (a_node == a_slots[i]) {
            return true;
        }
    }
    return false;
}
}  // namespace

inline void ThreadCursor_fc4420::ReclaimRetiredfc4420()
{
    AutoMemContext context(4);
    const std::uint32_t count = map->slotTable->maxSlots * 3;
    const std::size_t   bytes = count * sizeof(void*);
    AutoScrapBuffer     buffer(bytes, 8);
    void** const        slots = static_cast<void**>(buffer.QPtr());
    void** const        published = map->hazards.Load();
    std::memcpy(buffer.QPtr(), published, bytes);

    RetiredListfc4420 kept;
    while (Nodefc4420* node = retiredHead) {
        retiredHead = node->nextRetired;
        if (IsHazardfc4420(slots, count, node)) {
            kept.Push(node);
        } else {
            node->nextRetired = nullptr;
            map->OnRemove(node->key);
            delete node;
        }
    }
    retiredHead = kept.head;
    retiredCount = kept.count;
}

void ThreadCursor_fc4420::Flushfc4420() noexcept
{
    while (retiredCount != 0) {
        ReclaimRetiredfc4420();
    }
}
