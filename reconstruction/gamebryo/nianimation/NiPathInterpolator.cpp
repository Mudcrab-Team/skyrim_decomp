// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/o2-fpfast.json
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none; the compared bodies are written from the pinned image listing.
// NiPathInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetActiveTimeRange_140CD4AB0, SaveBinary_140CD3E40: CRASHLOGGER_PDB(59818@2026.10.24); the address inside each name is the one that database records, not this build's RVA (the // 0x lines below give the RVA)
// member, padding: GUESS(low); the m_ member style follows the Gamebryo sibling, storage names invented for the measured offsets
// 0xf64b30 NiPathInterpolator::SaveBinary_140CD3E40
// 0xf65420 NiPathInterpolator::IsTransformValueSupported
// 0xf658c0 NiPathInterpolator::GetActiveTimeRange_140CD4AB0
// 0xf66bf0 NiPathInterpolator::Functionf66bf0
#include "NiPathInterpolator.h"

#include <cfloat>
#include <cmath>

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiPathInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

// Time range spanned by the position keys of channel 1; zero when the channel has no keys.
void NiPathInterpolator::GetActiveTimeRange_140CD4AB0(float& a_begin, float& a_end) const
{
    a_begin = FLT_MAX;
    a_end = -FLT_MAX;

    if (GetKeyCount(1)) {
        const float* first = GetKeyAt(0, 1);
        const float* last = GetKeyAt(GetKeyCount(1) - 1, 1);
        if (first && last) {
            if (*first < a_begin) {
                a_begin = *first;
            }
            if (*last > a_end) {
                a_end = *last;
            }
        }
    }

    if (a_begin == FLT_MAX && a_end == -FLT_MAX) {
        a_begin = 0.0f;
        a_end = 0.0f;
    }
}

// Path length between two keys, integrated with a five-point Gauss rule over the derivative.
float NiPathInterpolator::Functionf66bf0(std::uint32_t a_key1, std::uint32_t a_key2, float a_dt) const
{
    float total = 0.0f;
    for (int i = 0; i < 5; ++i) {
        std::int32_t type;
        std::uint8_t stride;
        const std::uint8_t* keys = nullptr;
        float t = a_dt * g_gaussPoints[i];
        if (m_spPathData) {
            type = m_spPathData->type;
            stride = m_spPathData->stride;
            keys = m_spPathData->keys;
        } else {
            type = 0;
            stride = 0;
        }
        NiPathVec3 deriv = { 0.0f, 0.0f, 0.0f };
        g_interpD1Funcs[type](
            t,
            keys + static_cast<std::uint32_t>(stride) * a_key1,
            keys + static_cast<std::uint32_t>(stride) * a_key2,
            &deriv);
        float len = std::sqrtf(deriv.x * deriv.x + deriv.y * deriv.y + deriv.z * deriv.z);
        total += len * g_gaussWeights[i];
    }
    return total * a_dt;
}

// Write the base interpolator state, then this class's flags, bank angles and key links.
void NiPathInterpolator::SaveBinary_140CD3E40(NiPathStream& a_stream)
{
    NiKeyBasedInterpolator_SaveBinary(this, a_stream);
    a_stream.m_pkOStream->WriteValue(m_uFlags);
    a_stream.m_pkOStream->WriteValue(m_eBankDir);
    a_stream.m_pkOStream->WriteValue(m_fMaxBankAngle);
    a_stream.m_pkOStream->WriteValue(m_fSmoothing);
    a_stream.m_pkOStream->WriteValue(m_usFollowAxis);
    a_stream.SaveLinkID(m_spPathData);
    a_stream.SaveLinkID(m_spPctData);
}
