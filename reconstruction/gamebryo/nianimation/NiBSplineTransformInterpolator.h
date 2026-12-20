// Source exposure: mixed (local binary analysis and public names; community declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiBSplineTransformInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// NiBSplineInterpolator, NiBSplineData, NiBSplineBasisData, NiPoint3, NiQuaternion, NiQuatTransform, g_invalidPoint3, g_invalidQuaternion, g_invalidFloat: GUESS(low)
#pragma once
#include <cstdint>
class NiBSplineData;
class NiBSplineBasisData;

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiQuaternion {
    float w;
    float x;
    float y;
    float z;
};

extern NiPoint3 g_invalidPoint3;
extern NiQuaternion g_invalidQuaternion;
extern const float g_invalidFloat;

class NiQuatTransform {
public:
    NiQuatTransform()
    {
        translate.x = g_invalidPoint3.x;
        translate.y = g_invalidPoint3.y;
        translate.z = g_invalidPoint3.z;
        rotate = g_invalidQuaternion;
        scale = g_invalidFloat;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};

class NiBSplineInterpolator {
public:
    NiBSplineInterpolator(NiBSplineData* a_data, NiBSplineBasisData* a_basisData);
    virtual ~NiBSplineInterpolator();

    std::uint8_t unk08[0x28];  // 08..2F
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiBSplineTransformInterpolator : public NiBSplineInterpolator
{
public:
    NiBSplineTransformInterpolator(
        NiBSplineData* a_data,
        std::uint32_t a_transCPHandle,
        std::uint32_t a_rotCPHandle,
        std::uint32_t a_scaleCPHandle,
        NiBSplineBasisData* a_basisData);

    virtual std::uint8_t IsTransformValueSupported() const;

    NiQuatTransform transformValue;  // 30
    std::uint32_t   transCPHandle;   // 50
    std::uint32_t   rotCPHandle;     // 54
    std::uint32_t   scaleCPHandle;   // 58
};
