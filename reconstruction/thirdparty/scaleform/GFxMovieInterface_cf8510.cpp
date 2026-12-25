// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xcf8510 GFxMovieInterface::SetText
// CI hash: 0xcf8510 ?SetText@GFxMovieInterface@@QEAA_NPEAXPEBD_N@Z
// Adapted bodies: none
#include "GFxMovieInterface_cf8510.h"

// Sets the text of a text field directly, or the text member of anything else.
bool GFxMovieInterface::SetText(void* a_target, const char* a_text, bool a_isHtml)
{
    CharacterRef character = { GFxASCharacter::Find(a_target, movie) };
    if (character.object) {
        if (character->GetKind() != 4) {
            const GFxValue value(a_text);
            return SetMember(a_target, a_isHtml ? "htmlText" : "text", value, true);
        }
        character->SetText(a_text, a_isHtml);
        return true;
    }
    return false;
}
