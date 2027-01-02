// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_b_f4.cpp:559
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiPointer, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bssystem/NiStream_ee3980.h with their members, labelled there
// NiPointer::operator=: the merged body of bssystem/NiStream_ee3980.h, with its comparison written through operator!=
// NiStream::LoadRTTI, NiStream::LoadRTTIString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kSkippable, count, creators, className, skippable, classIndex, oldPtr, length: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"
#include "bssystem/NiStream_ee6c40.h"

// Assigns only when the two pointers differ.
template <>
inline NiPointer<NiObject>& NiPointer<NiObject>::operator=(const NiPointer& a_rhs)
{
    if (*this != a_rhs) {
        NiObject* oldPtr = _ptr;
        if (a_rhs._ptr) {
            a_rhs._ptr->IncRefCount();
        }
        _ptr = a_rhs._ptr;
        if (oldPtr) {
            oldPtr->DecRefCount();
        }
    }
    return *this;
}

// Marks a class index whose object may be left out.
constexpr std::uint16_t kSkippable = 0x8000;

// Reads a class name stored as its length and its characters.
inline void NiStream::LoadRTTIString(char* a_out)
{
    std::uint32_t length;
    iStr->ReadValue(length);
    iStr->Read(a_out, length);
    a_out[length] = 0;
}
