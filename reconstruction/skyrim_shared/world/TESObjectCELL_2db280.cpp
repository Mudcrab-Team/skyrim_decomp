// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2db280 TESObjectCELL_2db280::FindReferenceTo
// Adapted bodies: none.
#include "TESObjectCELL_2db280.h"

// Finds, under the reference-list lock, a reference in this cell placed from the form.
CellRef_2db280* TESObjectCELL_2db280::FindReferenceFrom(TESObject* a_object, bool a_flag)
{
    NiPointer<CellRef_2db280> found;
    EnterReferenceListLock_2cbed0();
    RefFinder_2db280 finder = { &found, &a_object, &a_flag };
    RefVisitor_2db280 visitor = { &finder };
    references.ForEach_2dba60(visitor);
    ExitReferenceListLock_2cbef0();
    return found.get();
}

// Finds a reference in this cell placed from the form with the editor id. Returns null when no
// such form exists or no reference matches.
CellRef_2db280* TESObjectCELL_2db280::FindReferenceTo(const char* a_editorID, bool a_flag)
{
    TESObject* const object = dynamic_cast<TESObject*>(LookupByEditorID_1e5a30(a_editorID));
    if (!object) {
        return nullptr;
    }
    return FindReferenceFrom(object, a_flag);
}
