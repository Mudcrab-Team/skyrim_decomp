// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ebf30 Obj5ebf30::Function5ebf30
// CI hash: 0x5ebf30 ?Function5ebf30@Obj5ebf30@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj5ebf30.h"

// Makes the object its own current entry and tells whether that entry holds a pointer.
bool Obj5ebf30::Function5ebf30()
{
    unk10 = this;
    return unk10->unk00 != nullptr;
}
