// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through the included header).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InternedStringRefCounted: EXE_RTTI
// hkBaseObject: EXE_RTTI; declared in the included header
// hkReferencedObjectInlineView: GUESS(low) STANDIN; stands for the recorded base hkReferencedObject with its destructor inline, declared in the included header
#pragma once

#include "hkReferencedObjectInlineView.h"

namespace
{
    // The purpose follows only from the name. The overrides are not known and are left out.
    class InternedStringRefCounted : public hkReferencedObjectInlineView
    {
    };
}
