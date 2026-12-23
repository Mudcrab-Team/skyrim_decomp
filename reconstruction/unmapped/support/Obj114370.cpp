// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x114370 Obj114370::Function114370
// CI hash: 0x114370 ?Function114370@Obj114370@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj114370.h"

// Sets the length and terminates the text there.
void Obj114370::Function114370(std::uint64_t a_size)
{
    size = a_size;
    Data()[a_size] = 0;
}
