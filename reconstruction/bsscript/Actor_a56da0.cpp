// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa56da0 BSScript::UnpackArgument<Actor*>
// CI hash: 0xa56da0 ??$UnpackArgument@PEAVActor@@@BSScript@@YAPEAVActor@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "Actor_a56da0.h"

template Actor* BSScript::UnpackArgument<Actor*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
