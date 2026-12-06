// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x22b6d0 (reconstruction/skyrim_shared/inventory/InventoryChanges_22b6d0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// 0x6d7710 InventoryChanges::Function6d7710
// CI hash: 0x6d7710 ?Function6d7710@InventoryChanges@@QEAA_N_K@Z
// Adapted bodies: none
#include "InventoryChanges_6d7710.h"

// Visits the worn items with a keyword-scan visitor seeded from a_arg2 and returns
// the flag the visitor sets when it finds a match.
bool InventoryChanges::Function6d7710(std::uintptr_t a_arg2)
{
    KeywordScanVisitor visitor;
    visitor.unk08 = a_arg2;
    visitor.unk10 = false;
    VisitWornItems(&visitor);
    return visitor.unk10;
}
