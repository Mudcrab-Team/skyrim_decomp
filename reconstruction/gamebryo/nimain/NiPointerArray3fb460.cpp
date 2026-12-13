// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fb460 NiPointer<NiPointerArray3fb460::Ref>::`vector deleting destructor'
// CI hash: 0x3fb460 ??_E?$NiPointer@VRef@NiPointerArray3fb460@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArray3fb460.h"

void NiPointerArray3fb460::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
