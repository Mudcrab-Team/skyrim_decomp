// Source exposure: mixed (thirdparty/scaleform/GASColorMatrixFilterObject_de5630.h and through it the headers named there, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the headers and below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xde5630 GASColorMatrixFilterObject::GetMemberRaw
// CI hash: 0xde5630 ?GetMemberRaw@GASColorMatrixFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVASConstString@@PEAVGASValue@@@Z
// name, places, array, i, color: GUESS(low)
// Adapted bodies: none.
#include "GASColorMatrixFilterObject_de5630.h"

#include <cstring>

// Gives the value of one setting of a color matrix filter to a script; any other name is an ordinary member.
bool GASColorMatrixFilterObject::GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value)
{
    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "matrix") == 0) {
        // Where each element of the script array goes in the matrix of the renderer: the added values of each row go last.
        const std::uint32_t places[kMatrixSize] = { 0, 1, 2, 3, 16, 4, 5, 6, 7, 17, 8, 9, 10, 11, 18, 12, 13, 14, 15, 19 };
        CollectedPtr<GASArrayObject> array(new (a_env->stringContext.globalContext->heap) GASArrayObject(a_env));
        array->Resize_d6d6a0(kMatrixSize);
        for (std::int32_t i = 0; i < kMatrixSize; ++i) {
            array->SetElement_d6d860(i, GASValue(filter.colorMatrix[places[i]]));
        }
        a_value->SetAsObject_d0d6d0(array);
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
