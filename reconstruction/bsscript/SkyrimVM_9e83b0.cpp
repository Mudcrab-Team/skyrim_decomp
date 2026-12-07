// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e83b0 SkyrimVM::InventoryEventFilter::Load
// Adapted bodies: none
#include "SkyrimVM_9e83b0.h"

#include <intrin.h>

#include "../bscore/BSStorageWord.h"

// ReadWord: GUESS(low)
static inline int ReadWord(VMStorage& a_storage, std::uint32_t& a_count,
    BSStorageWord& decoded, std::uint32_t& rawCount)
{
    const auto status = a_storage.Read(sizeof(rawCount), &rawCount);
    if (status == 0) {
        a_count = rawCount;
        decoded.value = a_count;
        if (a_storage.swapEndian) {
            BSStorageSwapBytes(decoded.value);
            a_count = decoded.value;
        }
    }
    return status;
}

bool SkyrimVM::InventoryEventFilter::Load(VMStorage& a_storage)
{
    std::uint32_t itemCount = 0;
    std::uint32_t listCount = 0;
    BSStorageWord decodedItems;
    BSStorageWord decodedLists(0);
    std::uint32_t serializedItems;
    std::uint32_t serializedLists;
    if (ReadWord(a_storage, itemCount, decodedItems, serializedItems) != 0 ||
        a_storage.Read(sizeof(serializedLists), &serializedLists) != 0) {
        return false;
    }

    listCount = serializedLists;
    decodedLists.value = listCount;
    if (a_storage.swapEndian) {
        const auto count = decodedLists.value;
        itemCount = decodedItems.value;
        // The list count is swapped from the copy taken before the item count is read back.
        decodedLists.value = _byteswap_ulong(count);
        listCount = decodedLists.value;
    }

    bool success = true;
    std::uint32_t id = 0;
    for (std::uint32_t i = 0; success && i < itemCount; ++i) {
        success = a_storage.ReadFormID(id);
        if (success) {
            bool inserted;
            itemEntries.Insert(id, id, inserted);
        }
    }
    for (std::uint32_t i = 0; success && i < listCount; ++i) {
        success = a_storage.ReadFormID(id);
        if (success) {
            bool inserted;
            listEntries.Insert(id, id, inserted);
        }
    }
    return success;
}
