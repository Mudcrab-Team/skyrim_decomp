// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x316ff0 Obj316ff0::Function316ff0
// CI hash: 0x316ff0 ?Function316ff0@Obj316ff0@@QEAAXXZ
// 0x317010 Obj316ff0::Function317010
// CI hash: 0x317010 ?Function317010@Obj316ff0@@QEAAXXZ
// 0x317040 Obj316ff0::Function317040
// CI hash: 0x317040 ?Function317040@Obj316ff0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj316ff0.h"

// Clears both flags.
void Obj316ff0::Function316ff0()
{
    unk38_0 = 0;
    unk38_1 = 0;
}

// Sets the first flag and clears the second.
void Obj316ff0::Function317010()
{
    unk38_0 = 1;
    unk38_1 = 0;
}

// Clears the first flag and sets the second.
void Obj316ff0::Function317040()
{
    unk38_0 = 0;
    unk38_1 = 1;
}
