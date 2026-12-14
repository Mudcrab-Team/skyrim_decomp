// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSPackageDataRefOLD","rationale":"vtable owner and slot; method spelling invented","slot":6},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSPackageDataRefOLD: EXE_RTTI
// Slot6: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
#include <cstddef>
// TESFile, swapEndian, Function1cdd10, Function44dea0: GUESS(low)
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();
    void SeekNextSubrecord();

    std::uint8_t unk00[0x2e9];  // 00
    std::uint8_t swapEndian;    // 2e9
};
static_assert(offsetof(TESFile, swapEndian) == 0x2e9, "swapEndian offset");
void Function1cdd10(TESFile* a_file, void* a_data, std::uint32_t a_size);

// Slot6: GUESS(low); method name inferred from vtable owner and slot
class BGSPackageDataRefOLD
{
public:
    virtual std::uint32_t Slot6() const;
    // BGSPackageDataRefOLD::Function44dc60: GUESS(low); copies the stored dword to the out pointer
    std::uint32_t* Function44dc60(std::uint32_t* a_out) const;
    void Function44dea0(TESFile* a_file);

    std::uint8_t pad08[0x10];  // 08
    // value: GUESS(low); the dword copied out by Function44dc60
    std::uint32_t value;  // 18
};
