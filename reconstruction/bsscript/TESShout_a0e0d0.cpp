// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0e0d0 BSScript::UnpackArgument<TESShout*>
// CI hash: 0xa0e0d0 ??$UnpackArgument@PEAVTESShout@@@BSScript@@YAPEAVTESShout@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "TESShout_a0e0d0.h"

template TESShout* BSScript::UnpackArgument<TESShout*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
