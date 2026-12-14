// Near miss: 89.39% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x755c20 PlayerCharacter::Function755c20
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and NiPointer::NiPointer and NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 and :36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer and NiPointer::NiPointer resemble it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/755c20/PlayerCharacter_755c20.h"

Actor* PlayerCharacter::Function755c20()
{
    Actor* result = nullptr;
    bhkCharacterController* controller = GetCharController();
    if (controller) {
        ControllerBody1066240* body = Function1066240(controller);
        if (body) {
            BodyLink1048140* link = body->Slot10();
            NiAVObject* node = Function1048140(link, 0);
            NiPointer<TESObjectREFR> refr(TESObjectREFR::FindReferenceFor3D(node));
            if (refr && refr->formType == kActorFormType) {
                result = static_cast<Actor*>(refr.get());
            }
        }
    }
    return result;
}
