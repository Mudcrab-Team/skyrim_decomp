// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0dbe0 BSScript::UnpackArgument<BGSPerk*>
// CI hash: 0xa0dbe0 ??$UnpackArgument@PEAVBGSPerk@@@BSScript@@YAPEAVBGSPerk@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "BGSPerk_a0dbe0.h"

template BGSPerk* BSScript::UnpackArgument<BGSPerk*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
