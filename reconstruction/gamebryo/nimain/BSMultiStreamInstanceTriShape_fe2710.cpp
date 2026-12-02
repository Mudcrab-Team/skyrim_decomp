// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfe2710 BSMultiStreamInstanceTriShape::Functionfe2710
// CI hash: 0xfe2710 ?Functionfe2710@BSMultiStreamInstanceTriShape@@QEAAHXZ
// Adapted bodies: none
#include "BSMultiStreamInstanceTriShape_fe2710.h"

// Sums the weights of the enabled, non-null entries in the entry array. Returns 0 when the array is empty.
int BSMultiStreamInstanceTriShape::Functionfe2710()
{
    int sum = 0;
    std::uint64_t remaining = entryCount;
    if (static_cast<std::uint32_t>(remaining) != 0) {
        BSMultiStreamInstanceTriShapeEntry** cursor = entries;
        do {
            BSMultiStreamInstanceTriShapeEntry* entry = *cursor;
            if (entry && entry->enabled) {
                sum += entry->weight;
            }
            ++cursor;
            --remaining;
        } while (remaining != 0);
    }
    return sum;
}
