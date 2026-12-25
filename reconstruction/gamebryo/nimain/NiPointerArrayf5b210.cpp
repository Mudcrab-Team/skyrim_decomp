// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5b210 NiPointer<NiPointerArrayf5b210::Ref>::`vector deleting destructor'
// CI hash: 0xf5b210 ??_E?$NiPointer@VRef@NiPointerArrayf5b210@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArrayf5b210.h"

void NiPointerArrayf5b210::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
