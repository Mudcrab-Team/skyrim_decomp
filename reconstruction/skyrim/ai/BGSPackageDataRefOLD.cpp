// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSPackageDataRefOLD","rationale":"vtable owner and slot; method spelling invented","slot":6},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSPackageDataRefOLD: EXE_RTTI
// Slot6: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x44dce0 BGSPackageDataRefOLD::Slot6
// Code origin: original; the listing and community declarations only
// 0x44dc60 BGSPackageDataRefOLD::Function44dc60
// 0x44dea0 BGSPackageDataRefOLD::Function44dea0
#include "BGSPackageDataRefOLD.h"
#include <intrin.h>
struct LoadedWord
{
    // volatile: the word escapes to the reader and is reloaded after the optional swap
    volatile std::uint32_t value;
};

// Slot6: GUESS(low); method name inferred from vtable owner and slot
std::uint32_t BGSPackageDataRefOLD::Slot6() const
{
    return 0x1;
}

std::uint32_t* BGSPackageDataRefOLD::Function44dc60(std::uint32_t* a_out) const
{
    *a_out = value;
    return a_out;
}

void BGSPackageDataRefOLD::Function44dea0(TESFile* a_file)
{
    if (a_file->GetCurrentSubRecordType() == 0x4d414e43) {
        LoadedWord loaded = { 0 };
        Function1cdd10(a_file, const_cast<std::uint32_t*>(&loaded.value), 4);
        a_file->SeekNextSubrecord();
        if (a_file->swapEndian != 0) {
            // big endian word swap
            loaded.value = _byteswap_ulong(loaded.value);
        }
        value = loaded.value;
    }
}
