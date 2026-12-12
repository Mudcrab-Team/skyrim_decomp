// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152b2f0 NiPointer<NiPointerArray152b2f0::Ref>::`vector deleting destructor'
// CI hash: 0x152b2f0 ??_E?$NiPointer@VRef@NiPointerArray152b2f0@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArray152b2f0.h"

void NiPointerArray152b2f0::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
