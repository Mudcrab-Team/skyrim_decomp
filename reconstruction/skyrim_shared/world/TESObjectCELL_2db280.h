// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectCELL_2db280, FindReferenceTo, FindReferenceFrom, EnterReferenceListLock_2cbed0, ExitReferenceListLock_2cbef0, references: GUESS(low) STANDIN
// LookupByEditorID_1e5a30, CellRef_2db280, CellRefBase_2db280: GUESS(low) STANDIN
// ReferenceList_2db280, ForEach_2dba60, RefFinder_2db280, RefVisitor_2db280, found, object, flag, finder: GUESS(low) STANDIN
// a_editorID, a_flag, a_object, a_visitor, visitor: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESObject.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form found under an editor id, or none.
TESForm* LookupByEditorID_1e5a30(const char* a_editorID);

// The form part in front of a reference's shared count.
class CellRefBase_2db280
{
public:
    virtual ~CellRefBase_2db280();  // 00

    std::uint8_t unk08[0x18];  // 08
};

// A reference placed in a cell.
class CellRef_2db280 : public CellRefBase_2db280, public BSHandleRefObject
{
};

// What the search over the cell's references reads and fills in.
struct RefFinder_2db280
{
    NiPointer<CellRef_2db280>* found;
    TESObject** object;
    bool* flag;
};

// The callable the reference list calls for each reference.
struct RefVisitor_2db280
{
    RefFinder_2db280* finder;
};

// The references of a cell.
struct ReferenceList_2db280
{
    void ForEach_2dba60(RefVisitor_2db280& a_visitor);
};

// A cell; only the members used here.
struct TESObjectCELL_2db280
{
    CellRef_2db280* FindReferenceTo(const char* a_editorID, bool a_flag);  // compared: 0x2db280
    // The same search, by the form itself.
    CellRef_2db280* FindReferenceFrom(TESObject* a_object, bool a_flag);
    void EnterReferenceListLock_2cbed0();
    void ExitReferenceListLock_2cbef0();

    std::uint8_t unk00[0x90];
    ReferenceList_2db280 references;  // 90
};
