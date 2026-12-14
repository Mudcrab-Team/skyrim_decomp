// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb4960 NiPointer<NiPointerArrayfb4960::Ref>::`vector deleting destructor'
// CI hash: 0xfb4960 ??_E?$NiPointer@VRef@NiPointerArrayfb4960@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArrayfb4960.h"

void NiPointerArrayfb4960::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
