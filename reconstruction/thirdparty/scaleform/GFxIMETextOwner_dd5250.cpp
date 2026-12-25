// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdd5250 GFxIMETextOwner::IsTextFieldFocused
// CI hash: 0xdd5250 ?IsTextFieldFocused@GFxIMETextOwner@@QEAA_NPEAVGFxASCharacter@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxIMETextOwner_dd5250.h"

// Whether the given character is the text field that the first controller writes to.
bool GFxIMETextOwner::IsTextFieldFocused(GFxASCharacter* a_character)
{
    GFxMovieRoot* root = *movieRoot;
    if (root) {
        GPtr<GFxASCharacter> focused = root->GetFocusedCharacter(0);
        return focused && focused->GetObjectType() == GFxCharacter::kTextField &&
               static_cast<GFxEditTextCharacter*>(focused.get())->Unk_65() && focused.get() == a_character;
    }
    return false;
}
