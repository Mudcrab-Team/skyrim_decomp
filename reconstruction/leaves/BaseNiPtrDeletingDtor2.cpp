// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x157cc90 Derived_157cc90::scalar_deleting_dtor
// CI hash: 0x157cc90 ??_GDerived_157cc90@@UEAAPEAXI@Z
#include "BaseNiPtrDeletingDtor2.h"

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157cc90::Derived_157cc90() {}

// Trigger scalar deleting destructor emission for Derived_157cc90.
void BaseNiPtrDeletingDtor2::Delete_157cc90(Derived_157cc90* p)
{
    delete p;
}

