// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdc3d50 GASSelectionProto::GASSelectionProto
// CI hash: 0xdc3d50 ??0GASSelectionProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVGASFunctionRef@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GASPrototype_dc3d50.h"

// Makes the prototype of the selection class and gives it the script functions of that class.
GASSelectionProto::GASSelectionProto(GASStringContext* a_context, GASObject* a_prototype, const GASFunctionRef& a_constructor) :
    GASPrototype<GASSelectionObject>(a_context, a_prototype, a_constructor)
{
    InitFunctionMembers(this, a_context, functions1a36660, GASPropFlags(GASPropFlags::kDontEnum));
}
