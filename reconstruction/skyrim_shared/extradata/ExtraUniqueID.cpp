// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ExtraUniqueID: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x18b1f0 ExtraUniqueID::GetType
// 0x18b1c0 ExtraUniqueID::Function18b1c0
#include "ExtraUniqueID.h"
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t ExtraUniqueID::GetType() const
{
    return 0x9f;
}

// Function18b1c0: GUESS(low); returns true when the unique or base ID differs.
bool ExtraUniqueID::Function18b1c0(const ExtraUniqueID& rhs) const
{
    std::uint8_t result = 0;
    if (rhs.field14 != field14) { result = 1; }
    else if (rhs.field10 != field10) { result = 1; }
    return result;
}
