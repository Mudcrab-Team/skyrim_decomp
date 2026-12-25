// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf531b0 NiPointer<NiPointerArrayf531b0::Ref>::`vector deleting destructor'
// CI hash: 0xf531b0 ??_E?$NiPointer@VRef@NiPointerArrayf531b0@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArrayf531b0.h"

void NiPointerArrayf531b0::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
