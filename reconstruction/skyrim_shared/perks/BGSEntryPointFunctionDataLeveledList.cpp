// Source exposure: mixed (local binary analysis and public names; sibling declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none.
// BGSEntryPointFunctionDataLeveledList: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// LoadFunctionData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); shape; the leveled list pointer is written from the loaded form ID
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x38eea0 BGSEntryPointFunctionDataLeveledList::GetType
// 0x38e3c0 BGSEntryPointFunctionDataLeveledList::LoadFunctionData
#include "BGSEntryPointFunctionDataLeveledList.h"
#include <intrin.h>
struct LoadedWord
{
    // volatile: the word escapes to the reader and is reloaded after the optional swap
    volatile std::uint32_t value;
};

// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t BGSEntryPointFunctionDataLeveledList::GetType() const
{
    return 0x3;
}

// LoadFunctionData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
bool BGSEntryPointFunctionDataLeveledList::LoadFunctionData(BGSLoadFormBuffer* a_buffer)
{
    if (a_buffer->recordKind != 4) {
        return false;
    }
    LoadedWord leveledListID = { 0 };
    a_buffer->ReadBytes(const_cast<std::uint32_t*>(&leveledListID.value), 4);
    if (a_buffer->swapBytes) {
        // big endian word swap
        leveledListID.value = _byteswap_ulong(leveledListID.value);
    }
    leveledList = reinterpret_cast<void*>(static_cast<std::uintptr_t>(leveledListID.value));
    return true;
}
