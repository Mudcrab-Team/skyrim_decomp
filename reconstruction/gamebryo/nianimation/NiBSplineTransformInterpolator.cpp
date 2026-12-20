// Source exposure: mixed (local binary analysis and public names; community declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiBSplineTransformInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// Code origin: original reconstruction from the pinned image listing and community names.
// 0xf7bb10 NiBSplineTransformInterpolator::IsTransformValueSupported
// 0xf7b710 NiBSplineTransformInterpolator::NiBSplineTransformInterpolator
#include "NiBSplineTransformInterpolator.h"
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiBSplineTransformInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

NiBSplineTransformInterpolator::NiBSplineTransformInterpolator(
    NiBSplineData* a_data,
    std::uint32_t a_transCPHandle,
    std::uint32_t a_rotCPHandle,
    std::uint32_t a_scaleCPHandle,
    NiBSplineBasisData* a_basisData) :
    NiBSplineInterpolator(a_data, a_basisData),
    transformValue(),
    transCPHandle(a_transCPHandle),
    rotCPHandle(a_rotCPHandle),
    scaleCPHandle(a_scaleCPHandle)
{
}
