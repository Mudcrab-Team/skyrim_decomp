// Source exposure: mixed (local binary analysis and public names; community declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ExtraUniqueID: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class ExtraUniqueID
{
public:
    virtual std::uint32_t GetType() const;
    // Function18b1c0: GUESS(low); compares the unique and base IDs of two records.
    bool Function18b1c0(const ExtraUniqueID& rhs) const;

    // member, padding: GUESS(low); storage names invented for the measured member offsets
    std::uint64_t field08;  // +0x08 base storage before the ID fields
    std::uint32_t field10;  // +0x10 base ID compared by Function18b1c0
    std::uint16_t field14;  // +0x14 unique ID compared by Function18b1c0
};
