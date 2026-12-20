// Source exposure: mixed (the pinned image listing; community declarations in the shared header; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e9ba0 BSScript::PackObject<TESForm>
// CI hash: 0x9e9ba0 ??$PackObject@VTESForm@@@BSScript@@YA?AVVariable@0@PEAVTESForm@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "SkyrimVM_9e9ba0.h"

template BSScript::Variable BSScript::PackObject<TESForm>(TESForm* a_src, BSScript::IVirtualMachine& a_vm);
