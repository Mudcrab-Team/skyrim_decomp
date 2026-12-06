// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0xfaa7a0 Derived_faa7a0::scalar_deleting_dtor
// CI hash: 0xfaa7a0 ??_GDerived_faa7a0@@UEAAPEAXI@Z
// 0x157b000 Derived_157b000::scalar_deleting_dtor
// CI hash: 0x157b000 ??_GDerived_157b000@@UEAAPEAXI@Z
// 0x157b520 Derived_157b520::scalar_deleting_dtor
// CI hash: 0x157b520 ??_GDerived_157b520@@UEAAPEAXI@Z
// 0x157bb10 Derived_157bb10::scalar_deleting_dtor
// CI hash: 0x157bb10 ??_GDerived_157bb10@@UEAAPEAXI@Z
// 0x157c1d0 Derived_157c1d0::scalar_deleting_dtor
// CI hash: 0x157c1d0 ??_GDerived_157c1d0@@UEAAPEAXI@Z
// 0x157c7e0 Derived_157c7e0::scalar_deleting_dtor
// CI hash: 0x157c7e0 ??_GDerived_157c7e0@@UEAAPEAXI@Z
// 0x157cc90 Derived_157cc90::scalar_deleting_dtor
// CI hash: 0x157cc90 ??_GDerived_157cc90@@UEAAPEAXI@Z
#include "BaseNiPtrDeletingDtor2.h"

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_faa7a0::Derived_faa7a0() {}

// Trigger scalar deleting destructor emission for Derived_faa7a0.
void BaseNiPtrDeletingDtor2::Delete_faa7a0(Derived_faa7a0* p)
{
    delete p;
}

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157b000::Derived_157b000() {}

// Trigger scalar deleting destructor emission for Derived_157b000.
void BaseNiPtrDeletingDtor2::Delete_157b000(Derived_157b000* p)
{
    delete p;
}

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157b520::Derived_157b520() {}

// Trigger scalar deleting destructor emission for Derived_157b520.
void BaseNiPtrDeletingDtor2::Delete_157b520(Derived_157b520* p)
{
    delete p;
}

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157bb10::Derived_157bb10() {}

// Trigger scalar deleting destructor emission for Derived_157bb10.
void BaseNiPtrDeletingDtor2::Delete_157bb10(Derived_157bb10* p)
{
    delete p;
}

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157c1d0::Derived_157c1d0() {}

// Trigger scalar deleting destructor emission for Derived_157c1d0.
void BaseNiPtrDeletingDtor2::Delete_157c1d0(Derived_157c1d0* p)
{
    delete p;
}

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157c7e0::Derived_157c7e0() {}

// Trigger scalar deleting destructor emission for Derived_157c7e0.
void BaseNiPtrDeletingDtor2::Delete_157c7e0(Derived_157c7e0* p)
{
    delete p;
}

// Anchor vftable and emit EH scalar deleting destructor with NiPointer release.
Derived_157cc90::Derived_157cc90() {}

// Trigger scalar deleting destructor emission for Derived_157cc90.
void BaseNiPtrDeletingDtor2::Delete_157cc90(Derived_157cc90* p)
{
    delete p;
}

