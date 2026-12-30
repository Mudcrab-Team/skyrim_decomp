// Source exposure: mixed (thirdparty/scaleform/GASGlowFilterObject_de0970.h and through it the headers named there, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the headers and below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde0970 GASGlowFilterObject::GetMemberRaw
// CI hash: 0xde0970 ?GetMemberRaw@GASGlowFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVASConstString@@PEAVGASValue@@@Z
// name, opacity, color: GUESS(low)
// Adapted bodies: none.
#include "GASGlowFilterObject_de0970.h"

#include <cstring>

// Gives the value of one setting of a glow filter to a script; any other name is an ordinary member.
bool GASGlowFilterObject::GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value)
{
    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "alpha") == 0) {
        const double opacity = FromAlpha(filter.blurFilterParams.color.colorData.channels.alpha);
        a_value->SetNumber(opacity);
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "blurX") == 0) {
        a_value->SetNumber(GetBlurX());
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "blurY") == 0) {
        a_value->SetNumber(GetBlurY());
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "color") == 0) {
        const std::uint32_t color = filter.blurFilterParams.color.colorData.raw;
        a_value->SetUnsigned(color & kRgbMask);
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "inner") == 0) {
        a_value->SetBoolean(IsInner());
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "knockout") == 0) {
        a_value->SetBoolean(IsKnockout());
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "quality") == 0) {
        a_value->SetInteger(static_cast<std::int32_t>(GetPasses()));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "strength") == 0) {
        a_value->SetNumber(GetStrength());
        return true;
    }
    return GASObject::GetMemberRaw(a_env, a_name, a_value);
}
