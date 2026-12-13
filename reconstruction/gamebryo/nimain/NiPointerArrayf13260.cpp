// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf13260 NiPointer<NiPointerArrayf13260::Ref>::`vector deleting destructor'
// CI hash: 0xf13260 ??_E?$NiPointer@VRef@NiPointerArrayf13260@@@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "NiPointerArrayf13260.h"

void NiPointerArrayf13260::Free(NiPointer<Ref>* a_array)
{
    delete[] a_array;
}
