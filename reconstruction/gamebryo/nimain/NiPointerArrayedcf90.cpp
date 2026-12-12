// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xedcf90 NiPointer<NiPointerArrayedcf90::Ref>::`vector deleting destructor'
// CI hash: 0xedcf90 ??_E?$NiPointer@VRef@NiPointerArrayedcf90@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArrayedcf90.h"

void NiPointerArrayedcf90::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
