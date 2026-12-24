// Source exposure: mixed (community declarations; the executable's RTTI; FO4 PDB hints and sibling sources through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9bbec0 ObjectBindPolicy9bbec0::Function9bbec0
// CI hash: 0x9bbec0 ?Function9bbec0@ObjectBindPolicy9bbec0@@QEAAX_K@Z
// 0x9bbfc0 ObjectBindPolicy9bbec0::Function9bbfc0
// CI hash: 0x9bbfc0 ?Function9bbfc0@ObjectBindPolicy9bbec0@@QEAAX_K0@Z
// Adapted bodies: none
#include "ObjectBindPolicy9bbec0.h"

// Binds the scripts of a handle to that same handle again.
void ObjectBindPolicy9bbec0::Function9bbec0(VMHandle a_handle)
{
    AutoMemContext         context(kBindContext);
    ScrapScriptArray9bbec0 scripts;
    Function148ae90(a_handle, false, scripts);
    Function9bd960(a_handle, scripts);
}

// Binds the scripts of one handle to another handle.
void ObjectBindPolicy9bbec0::Function9bbfc0(VMHandle a_target, VMHandle a_source)
{
    AutoMemContext         context(kBindContext);
    ScrapScriptArray9bbec0 scripts;
    Function148ae90(a_source, false, scripts);
    Function9bd960(a_target, scripts);
}
