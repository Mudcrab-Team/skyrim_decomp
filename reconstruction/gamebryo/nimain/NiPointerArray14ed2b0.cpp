// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ed2b0 NiPointer<NiPointerArray14ed2b0::Ref>::`vector deleting destructor'
// CI hash: 0x14ed2b0 ??_E?$NiPointer@VRef@NiPointerArray14ed2b0@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArray14ed2b0.h"

void NiPointerArray14ed2b0::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
