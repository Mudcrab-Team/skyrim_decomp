// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0dfd0 BSScript::UnpackArgument<TESIdleForm*>
// CI hash: 0xa0dfd0 ??$UnpackArgument@PEAVTESIdleForm@@@BSScript@@YAPEAVTESIdleForm@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "TESIdleForm_a0dfd0.h"

template TESIdleForm* BSScript::UnpackArgument<TESIdleForm*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
