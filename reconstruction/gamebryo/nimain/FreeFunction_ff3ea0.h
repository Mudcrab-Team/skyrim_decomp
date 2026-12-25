// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing); gamebryo/nimain/FreeFunction_6b8be0.h, unmapped/support/ScatterTable_f004d0.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x6b8be0 (reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NameMapOwnerff3ea0, NameMapVisitorff3ea0: STANDIN GUESS(low)
// unknown00, names, owner, object, value, previous: GUESS(low)
// BSVisitControl, kContinue: from gamebryo/nimain/FreeFunction_6b8be0.h, labelled there
// FixedString_f004d0, NoOpPreviousValueFunctor_f004d0, ScatterTable_f004d0: from unmapped/support/ScatterTable_f004d0.h, labelled there
// visitor: GUESS(low) STANDIN; placeholder names
#pragma once

#include "FreeFunction_6b8be0.h"
#include "../../unmapped/support/ScatterTable_f004d0.h"

// Holds the table that finds objects by their name.
struct NameMapOwnerff3ea0
{
    std::uint64_t      unknown00;
    ScatterTable_f004d0 names;
};

// Records every object that is not a geometry under its name.
struct NameMapVisitorff3ea0
{
    // Adds the object to the table unless it is a geometry, and keeps walking.
    BSVisitControl operator()(NiAVObject* object)
    {
        void* value = object;
        if (!object->AsGeometry()) {
            NoOpPreviousValueFunctor_f004d0 previous;
            owner->names.SetAtImpl(reinterpret_cast<const FixedString_f004d0&>(object->name), value, previous);
        }
        return BSVisitControl::kContinue;
    }

    NameMapOwnerff3ea0* owner;
};

// Declares the walk of the included header once more, beside the instance below.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* object, Visitor& visitor);

// compared: 0xff3ea0
extern template BSVisitControl TraverseScenegraphObjects<NameMapVisitorff3ea0>(NiAVObject* object, NameMapVisitorff3ea0& visitor);
