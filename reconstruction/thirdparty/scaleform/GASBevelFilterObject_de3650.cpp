// Source exposure: mixed (thirdparty/scaleform/FreeFunction_ddef10.h, FreeFunction_de3aa0.h and through them the headers it names, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header and below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde3650 GASBevelFilterObject::GetMemberRaw
// CI hash: 0xde3650 ?GetMemberRaw@GASBevelFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVASConstString@@PEAVGASValue@@@Z
// name, opacity, color: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_ddef10.h"
#include "FreeFunction_de3aa0.h"

#include <cstring>

// Gives the value of one setting of a bevel filter to a script; any other name is an ordinary member.
bool GASBevelFilterObject::GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value)
{
    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "angle") == 0) {
        a_value->SetInteger(GetAngleInDegrees());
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
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "distance") == 0) {
        a_value->SetInteger(GetDistanceInPixels());
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "highlightAlpha") == 0) {
        const double opacity = FromAlpha(filter.blurFilterParams.color.colorData.channels.alpha);
        a_value->SetNumber(opacity);
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "highlightColor") == 0) {
        const std::uint32_t color = filter.blurFilterParams.color.colorData.raw;
        a_value->SetUnsigned(color & kRgbMask);
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "shadowAlpha") == 0) {
        const double opacity = FromAlpha(filter.blurFilterParams.color2.colorData.channels.alpha);
        a_value->SetNumber(opacity);
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "shadowColor") == 0) {
        const std::uint32_t color = filter.blurFilterParams.color2.colorData.raw;
        a_value->SetUnsigned(color & kRgbMask);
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
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "type") == 0) {
        if (IsInner()) {
            a_value->SetString(a_env->stringContext.CreateString(g_innerName_1a3a1fc));
        } else {
            a_value->SetString(a_env->stringContext.CreateString(g_outerName_1a3aed8));
        }
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "strength") == 0) {
        a_value->SetNumber(GetStrength());
        return true;
    }
    return GASObject::GetMemberRaw(a_env, a_name, a_value);
}
