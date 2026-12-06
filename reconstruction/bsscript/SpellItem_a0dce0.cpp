// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0dce0 BSScript::UnpackArgument<SpellItem*>
// CI hash: 0xa0dce0 ??$UnpackArgument@PEAVSpellItem@@@BSScript@@YAPEAVSpellItem@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: none.
#include "SpellItem_a0dce0.h"

template SpellItem* BSScript::UnpackArgument<SpellItem*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
