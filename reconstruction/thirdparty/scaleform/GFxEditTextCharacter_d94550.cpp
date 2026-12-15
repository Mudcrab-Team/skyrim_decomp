// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd94550 GFxEditTextCharacter::Functiond94550
// Adapted bodies: none
#include "GFxEditTextCharacter_d94550.h"

void GFxEditTextCharacter::Functiond94550()
{
    TextHost* const host = owner->host;
    if (!host) {
        return;
    }
    TextDocument* const doc = host->document;
    if (!doc) {
        return;
    }
    doc->AddRef();
    doc->Functione52130();
    if (GFxMovieRoot* const root = OwningRoot()) {
        root->rootFlags |= kRootTextDirty;
    }
    doc->Release();
}
