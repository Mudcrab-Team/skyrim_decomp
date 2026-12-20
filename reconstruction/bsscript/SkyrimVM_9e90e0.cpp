// Source exposure: mixed (the pinned image listing; community declarations in the shared header; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e90e0 BSScript::PackObject<BGSRefAlias>
// CI hash: 0x9e90e0 ??$PackObject@VBGSRefAlias@@@BSScript@@YA?AVVariable@0@PEAVBGSRefAlias@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "SkyrimVM_9e90e0.h"

template BSScript::Variable BSScript::PackObject<BGSRefAlias>(BGSRefAlias* a_src, BSScript::IVirtualMachine& a_vm);
