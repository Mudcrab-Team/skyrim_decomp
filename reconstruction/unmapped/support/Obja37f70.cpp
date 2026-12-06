// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xa37a90 (reconstruction/unmapped/support/Obja37a90.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xa37f70 Obja37f70::Functiona37f70
// CI hash: 0xa37f70 ?Functiona37f70@Obja37f70@@QEAAXPEAXPEAUArgsa37f70@@@Z
// Adapted bodies: none.
#include "Obja37f70.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37f70::Functiona37f70(void*, Argsa37f70* a_args)
{
    Factorya37f70* factory = GetFactory();
    Managera37f70* manager = g_managera37a90;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
