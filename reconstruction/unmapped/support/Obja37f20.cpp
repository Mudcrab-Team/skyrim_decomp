// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xa37a90 (reconstruction/unmapped/support/Obja37a90.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xa37f20 Obja37f20::Functiona37f20
// CI hash: 0xa37f20 ?Functiona37f20@Obja37f20@@QEAAXPEAXPEAUArgsa37f20@@@Z
// Adapted bodies: none.
#include "Obja37f20.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37f20::Functiona37f20(void*, Argsa37f20* a_args)
{
    Factorya37f20* factory = GetFactory();
    Managera37f20* manager = g_managera37a90;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
