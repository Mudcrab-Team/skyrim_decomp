// Source exposure: mixed (local binary analysis and public names; sibling declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none.
// BGSEntryPointFunctionDataLeveledList: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// LoadFunctionData: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); shape; the leveled list pointer is written from the loaded form ID
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x38eea0 BGSEntryPointFunctionDataLeveledList::GetType
// 0x38e3c0 BGSEntryPointFunctionDataLeveledList::LoadFunctionData
#include "BGSEntryPointFunctionDataLeveledList.h"
#include <intrin.h>
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t BGSEntryPointFunctionDataLeveledList::GetType() const
{
    return 0x3;
}

// LoadFunctionData: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)
bool BGSEntryPointFunctionDataLeveledList::LoadFunctionData(BGSLoadFormBuffer* a_buffer)
{
    if (a_buffer->recordKind != 4) {
        return false;
    }
    volatile std::uint32_t leveledListID = 0;
    a_buffer->ReadBytes(const_cast<std::uint32_t*>(&leveledListID), 4);
    if (a_buffer->swapBytes) {
        // big endian word swap
        leveledListID = _byteswap_ulong(leveledListID);
    }
    leveledList = reinterpret_cast<void*>(static_cast<std::uintptr_t>(leveledListID));
    return true;
}
