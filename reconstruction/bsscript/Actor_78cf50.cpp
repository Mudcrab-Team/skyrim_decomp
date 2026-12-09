// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78cf50 Actor::Function78cf50
// Adapted bodies: none known. The origin check reports BSTSmartPointer::BSTSmartPointer and BSTSmartPointer::operator-> as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:44 and include/RE/B/BSTSmartPointer.h:204 (MIT); the header's destructor follows, same shape, include/RE/B/BSTSmartPointer.h:107 (BSTSmartPointer::~BSTSmartPointer) (MIT); those files were not opened while drafting; nothing was adapted from them.
#include "Actor_78cf50.h"

void Actor::Function78cf50()
{
    if (extraList.HasType(kMountInteractionExtraType)) {
        BSTSmartPointer<MountInteraction> interaction;
        if (GetMountInteraction(interaction)) {
            interaction->Slot08();
        }
    }
}
