// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb48b0 NiPointer<NiPointerArrayfb48b0::Ref>::`vector deleting destructor'
// CI hash: 0xfb48b0 ??_E?$NiPointer@VRef@NiPointerArrayfb48b0@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArrayfb48b0.h"

void NiPointerArrayfb48b0::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
