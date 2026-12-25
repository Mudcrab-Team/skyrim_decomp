// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xde2be0 GASBlurFilterObject::SetMember
// CI hash: 0xde2be0 ?SetMember@GASBlurFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVGASString@@AEBVGASValue@@AEBUGASPropFlags@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASBlurFilterObject_de2be0.h"

// Changes the size of the blur or the number of its passes. The compiler compares the short names in place, so their lengths are part of the code.
bool GASBlurFilterObject::SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags)
{
    if (std::strcmp(a_name.c_str(), "blurX") == 0) {
        filter.blurX = static_cast<float>(a_value.ToNumber(a_env));
        return true;
    }
    if (std::strcmp(a_name.c_str(), "blurY") == 0) {
        filter.blurY = static_cast<float>(a_value.ToNumber(a_env));
        return true;
    }
    if (std::strcmp(a_name.c_str(), "quality") == 0) {
        filter.passes = static_cast<std::int16_t>(a_value.ToNumber(a_env));
        return true;
    }
    return GASObject::SetMember(a_env, a_name, a_value, a_flags);
}
