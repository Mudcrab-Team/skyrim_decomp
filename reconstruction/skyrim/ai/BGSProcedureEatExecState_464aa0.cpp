// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x464aa0 BGSProcedureEatExecState_464aa0::CopyIfWanted
// Adapted bodies: none.
#include "BGSProcedureEatExecState_464aa0.h"

// When the request has no result yet and this entry passes its filter (the same form when the
// filter names one, otherwise the form-id test), store a copy of this entry as the result.
bool BGSProcedureEatExecState_464aa0::CopyIfWanted(EntryRequest_464aa0* a_request)
{
    AutoMemContext guard(0x73);
    bool copied = false;
    if (a_request && !*a_request->out) {
        EntryFilter_464aa0* filter = a_request->filter;
        if (filter->form) {
            if (object == filter->form) {
                *a_request->out = new BGSProcedureEatExecState_464aa0(*this);
                copied = true;
            }
        } else if (object->Matches_49dca0(filter->formID)) {
            *a_request->out = new BGSProcedureEatExecState_464aa0(*this);
            copied = true;
        }
    }
    return copied;
}
