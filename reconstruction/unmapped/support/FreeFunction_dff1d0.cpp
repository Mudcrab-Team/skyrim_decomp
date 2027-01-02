// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged repository headers named in the header).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdff1d0 Functiondff1d0
// Adapted bodies: none
#include "FreeFunction_dff1d0.h"

// Fills a_result with the parts that both formats set to the same value and leaves every other part unset.
TextFormat_dff1d0* Functiondff1d0(const TextFormat_dff1d0* a_self, TextFormat_dff1d0* a_result, const TextFormat_dff1d0& a_other)
{
    TextFormat_dff1d0 common(a_other.fontList.GetHeap());
    if (a_self->IsFirstFlagSet() && a_other.IsFirstFlagSet() && a_self->HasFirstFlag() == a_other.HasFirstFlag()) {
        common.SetFirstFlag(a_other.HasFirstFlag());
    }
    if (a_self->IsSecondFlagSet() && a_other.IsSecondFlagSet() && a_self->HasSecondFlag() == a_other.HasSecondFlag()) {
        common.SetSecondFlag(a_other.HasSecondFlag());
    }
    if (a_self->IsThirdFlagSet() && a_other.IsThirdFlagSet() && a_self->HasThirdFlag() == a_other.HasThirdFlag()) {
        common.SetThirdFlag(a_other.HasThirdFlag());
    }
    if (a_self->IsFourthFlagSet() && a_other.IsFourthFlagSet() && a_self->HasFourthFlag() == a_other.HasFourthFlag()) {
        common.SetFourthFlag(a_other.HasFourthFlag());
    }
    if (a_self->IsColorSet() && a_other.IsColorSet() && a_self->GetColor() == a_other.GetColor()) {
        common.SetColor(a_other.GetColor());
    }
    if (a_self->IsAlphaSet() && a_other.IsAlphaSet() && a_self->GetAlpha() == a_other.GetAlpha()) {
        common.SetAlpha(a_other.GetAlpha());
    }
    if (a_self->IsLetterSpacingSet() && a_other.IsLetterSpacingSet() && a_self->GetLetterSpacing() == a_other.GetLetterSpacing()) {
        common.SetLetterSpacing(a_other.letterSpacing);
    }
    if (a_self->IsFontSizeSet() && a_other.IsFontSizeSet() && a_self->GetFontSize() == a_other.GetFontSize()) {
        common.SetFontSize(a_other.GetFontSize());
    }
    if (a_self->IsFontListSet() && a_other.IsFontListSet() && CompareNoCase_dff1d0(a_self->fontList.GetText(), a_other.fontList.GetText()) == 0) {
        common.SetFontList(a_other.GetFontList());
    }
    if (a_self->IsFontHandleSet() && a_other.IsFontHandleSet() && IsSameObject_dff1d0(a_self->GetFontHandle(), a_other.GetFontHandle())) {
        common.SetFontHandle(a_other.GetFontHandle());
    }
    if (a_self->IsUrlSet() && a_other.IsUrlSet() && CompareNoCase_dff1d0(a_self->url.GetText(), a_other.url.GetText()) == 0) {
        common.SetUrl(a_other.url);
    }
    if (a_self->IsImageSet() && a_other.IsImageSet() && IsSameObject_dff1d0(a_self->GetImage(), a_other.GetImage())) {
        common.SetImage(a_other.GetImage());
    }
    a_result->CopyFrom(common);
    return a_result;
}
