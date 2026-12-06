// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSPackageDataRefOLD","rationale":"vtable owner and slot; method spelling invented","slot":6},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSPackageDataRefOLD: EXE_RTTI
// Slot6: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
// Slot6: GUESS(low); method name inferred from vtable owner and slot
class BGSPackageDataRefOLD
{
public:
    virtual std::uint32_t Slot6() const;
    // BGSPackageDataRefOLD::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
    virtual ~BGSPackageDataRefOLD();
    // BGSPackageDataRefOLD::Function44dc60: GUESS(low); copies the stored dword to the out pointer
    std::uint32_t* Function44dc60(std::uint32_t* a_out) const;

    std::uint8_t pad08[0x10];  // 08
    // value: GUESS(low); the dword copied out by Function44dc60
    std::uint32_t value;  // 18
};
