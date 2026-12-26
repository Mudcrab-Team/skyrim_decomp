// 0xd76000 Functiond76000
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_d76000.h"

extern "C" int Functiond76000(Functiond76000_Args* args)
{
    return args->first - args->second;
}
