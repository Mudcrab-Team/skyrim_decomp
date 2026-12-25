// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152380 NiPointer<NiPointerArray152380::Ref>::`vector deleting destructor'
// CI hash: 0x152380 ??_E?$NiPointer@VRef@NiPointerArray152380@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArray152380.h"

void NiPointerArray152380::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
