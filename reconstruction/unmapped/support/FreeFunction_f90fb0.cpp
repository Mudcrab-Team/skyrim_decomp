// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x10193a0 (unmapped/support/FreeFunction_10193a0): body shape copied, types replaced by placeholders
// SPDX-License-Identifier: CC0-1.0
// 0xf90fb0 Functionf90fb0
// CI hash: 0xf90fb0 ?Functionf90fb0@@YAXPEAUBlockf90fb0@@PEBU1@@Z
// Adapted bodies: none
#include "FreeFunction_f90fb0.h"

// guess: copies the four values of the source block into the destination block in order.
void Functionf90fb0(Blockf90fb0* a_destination, const Blockf90fb0* a_source)
{
    a_destination->unk00 = a_source->unk00;
    a_destination->unk04 = a_source->unk04;
    a_destination->unk08 = a_source->unk08;
    a_destination->unk0C = a_source->unk0C;
}
