// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiTransformInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0xf63a70 NiTransformInterpolator::IsTransformValueSupported
// 0xf63730 NiTransformInterpolator::NiTransformInterpolator
#include "NiTransformInterpolator.h"
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiTransformInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

NiTransformInterpolator::NiTransformInterpolator(NiTransformData* a_data) :
    NiInterpolator(),
    transformValue(),
    transformData(a_data)
{
    transformValue.translate.x = -FLT_MAX;
    unk40 = 0;
    unk44 = 0;
    unk46 = 0;
    transformValue.rotate.x = -FLT_MAX;
    transformValue.scale = -FLT_MAX;
}
