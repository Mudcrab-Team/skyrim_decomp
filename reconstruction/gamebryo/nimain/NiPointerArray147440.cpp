// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x147440 NiPointer<NiPointerArray147440::Ref>::`vector deleting destructor'
// CI hash: 0x147440 ??_E?$NiPointer@VRef@NiPointerArray147440@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArray147440.h"

void NiPointerArray147440::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
