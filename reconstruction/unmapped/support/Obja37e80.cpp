// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xa37a90 (reconstruction/unmapped/support/Obja37a90.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xa37e80 Obja37e80::Functiona37e80
// CI hash: 0xa37e80 ?Functiona37e80@Obja37e80@@QEAAXPEAXPEAUArgsa37e80@@@Z
// Adapted bodies: none.
#include "Obja37e80.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37e80::Functiona37e80(void*, Argsa37e80* a_args)
{
    Factorya37e80* factory = GetFactory();
    Managera37e80* manager = g_managera37a90;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
