// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0xeeeec0 NiStringsExtraData::GetRTTI
// 0xeee690 NiStringsExtraData::CopyMembers
#include "NiStringsExtraData.h"

#include <cstring>

// GetRTTI: the RTTI object address is a constant in the listing.
const NiRTTI* NiStringsExtraData::GetRTTI() const
{
    return &NiRTTI_NiStringsExtraData;
}

void NiStringsExtraData::CopyMembers(NiStringsExtraData* a_dest)
{
    NiExtraDataCopyMembers(this, a_dest);

    if (strings && size) {
        a_dest->size = size;
        a_dest->strings = static_cast<char**>(NiAllocBytes(static_cast<std::size_t>(size) * sizeof(char*)));
        for (std::uint32_t i = 0; i < size; ++i) {
            if (strings[i]) {
                const std::size_t len = std::strlen(strings[i]) + 1;
                a_dest->strings[i] = static_cast<char*>(NiAllocBytes(len));
                strcpy_s(a_dest->strings[i], len, strings[i]);
            } else {
                a_dest->strings[i] = nullptr;
            }
        }
    } else {
        a_dest->strings = nullptr;
        a_dest->size = 0;
    }
}
