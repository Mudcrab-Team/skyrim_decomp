// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, bshavok/LocalPointerArray_1b2b10.h and unmapped/support/Objbfef30.h, labelled there; community headers; the pinned image listing; declarations of bshavok/hkArray.h, bshavok/hkaSkeleton_bfb070.h, bshavok/hkaAnimationBinding_bfad00.h and bshavok/hkbClipGenerator_ae9710.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: hkaQuantizedAnimation_bfeaf0::hkaQuantizedAnimation_bfeaf0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfeaf0 hkaQuantizedAnimation_bfeaf0::hkaQuantizedAnimation_bfeaf0
// CI hash: 0xbfeaf0 ??0hkaQuantizedAnimation_bfeaf0@@QEAA@AEBUhkaAnimationBinding_bfeaf0@@AEBVhkaSkeleton_bfeaf0@@U?$hkArray_bfeaf0@UTrackCompressionParams@hkaQuantizedAnimation_bfeaf0@@@@2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_8_f4.cpp:221
// Adapted bodies: hkaQuantizedAnimation_bfeaf0::hkaQuantizedAnimation_bfeaf0, from src/f4staging/f4blk_141fa0000_8_f4.cpp (0x141fa8540) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkaQuantizedAnimation_bfeaf0.h"

// Copies the bound animation's base part, starts with an empty data buffer, and lets a builder fill the animation
// from the binding, the skeleton and the two lists of track settings.
hkaQuantizedAnimation_bfeaf0::hkaQuantizedAnimation_bfeaf0(const hkaAnimationBinding_bfeaf0& binding, const hkaSkeleton_bfeaf0& skeleton,
                                                           hkArray_bfeaf0<TrackCompressionParams> transformParamsPerTrack,
                                                           hkArray_bfeaf0<TrackCompressionParams> floatParamsPerTrack)
    : hkaAnimation_bfeaf0(*binding.animation)
{
    hkaQuantizedAnimationBuilder_bfeaf0 builder;
    builder.Functionbfef30(reinterpret_cast<DataAbfef30*>(this));
    builder.initialize(binding, skeleton, transformParamsPerTrack, floatParamsPerTrack);
}
