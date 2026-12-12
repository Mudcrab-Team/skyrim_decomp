// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointerArray147440, NiPointerArray147440::Free, NiPointerArray147440::Ref, a_array: GUESS(low) STANDIN; the referenced class of this NiPointer instantiation is not identified, only that arrays of the pointer are freed with delete[]
#pragma once

#include "NiPointer.h"

// Arrays of one NiPointer instantiation; freeing one emits the pointer's vector deleting destructor.
class NiPointerArray147440
{
public:
    class Ref : public NiRefObject
    {
    };

    static void Free(NiPointer<Ref>* a_array);
};
