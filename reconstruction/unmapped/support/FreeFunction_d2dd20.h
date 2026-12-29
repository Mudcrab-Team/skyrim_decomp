// Source exposure: mixed (community headers, CrashLogger PDB names and Skyrim LE symbol map through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond2dd20, FrameTarget_d2dd20, vtable00, FindLabeledFrameFn, a_env, a_value, a_target, a_frame: GUESS(low) STANDIN
// GASEnvironment, GASValue, ASConstString, ASConstStringd0ab60, GFxASCharacter: labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/ASConstStringd0ab60.h"

// Partial view of a script character: only its table of virtual functions is used here.
struct FrameTarget_d2dd20
{
    // The function that looks up the number of a labelled frame.
    using FindLabeledFrameFn = bool (*)(GFxASCharacter* a_self, const char* a_label, std::uint32_t* a_frame, bool a_translateNumbers);

    FindLabeledFrameFn const* vtable00;  // 00
};

bool Functiond2dd20(const void* a_owner, GASEnvironment* a_env, const GASValue& a_value, GFxASCharacter** a_target,
                    std::uint32_t* a_frame);  // compared: 0xd2dd20
