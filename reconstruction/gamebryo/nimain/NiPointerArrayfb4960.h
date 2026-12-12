// Source exposure: mixed (the pinned image listing; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointerArrayfb4960, NiPointerArrayfb4960::Free, NiPointerArrayfb4960::Ref, a_array: GUESS(low) STANDIN; the referenced class of this NiPointer instantiation is not identified, only that arrays of the pointer are freed with delete[]
#pragma once

#include "NiPointer.h"

// Arrays of one NiPointer instantiation; freeing one emits the pointer's vector deleting destructor.
class NiPointerArrayfb4960
{
public:
    class Ref : public NiRefObject
    {
    };

    static void Free(NiPointer<Ref>* a_array);
};
