// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fdfd0 BSScript::UnpackArgument<TESObjectREFR*>
// CI hash: 0x9fdfd0 ??$UnpackArgument@PEAVTESObjectREFR@@@BSScript@@YAPEAVTESObjectREFR@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "TESObjectREFR_9fdfd0.h"

template TESObjectREFR* BSScript::UnpackArgument<TESObjectREFR*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
