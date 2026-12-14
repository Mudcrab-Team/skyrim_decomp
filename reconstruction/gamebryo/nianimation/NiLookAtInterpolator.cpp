// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiLookAtInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SetUpDependencies: CRASHLOGGER_PDB(59818@2026.10.24); original reconstruction from the pinned listing
// 0xf80ca0 NiLookAtInterpolator::IsTransformValueSupported
// 0xf80e10 NiLookAtInterpolator::SetUpDependencies
#include "NiLookAtInterpolator.h"
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiLookAtInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

bool NiLookAtInterpolator::SetUpDependencies()
{
    if (lookAt->name.value) {
        targetName.Copy(BSFixedString(lookAt->name.value));
        lookAt = nullptr;
        return true;
    }
    targetName.Copy(emptyLookAtName);
    return false;
}

