// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa165c0 BSScript::UnpackArgument<BGSLocation*>
// CI hash: 0xa165c0 ??$UnpackArgument@PEAVBGSLocation@@@BSScript@@YAPEAVBGSLocation@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "BGSLocation_a165c0.h"

template BGSLocation* BSScript::UnpackArgument<BGSLocation*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
