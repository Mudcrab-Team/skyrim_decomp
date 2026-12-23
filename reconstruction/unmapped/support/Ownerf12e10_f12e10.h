// Source exposure: mixed (binary-analysis of the pinned image; the declarations in gamebryo/nimain/NiNode_ee1330.h, gamebryo/nimain/NiPointer.h and unmapped/support/Ownerf13000_f13000.h; sibling sources that the origin check found similar, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf12e10, Ownerf12e10::Register, Elementf12e10, a_object, g_objects20cf180: GUESS(low); the array is not yet defined in this repository
// NiTArray, NiTNewInterface, NiPointer, NiRefObject, Add, SetAt, a_index, a_element, _data, _freeIdx, _size: from gamebryo/nimain/NiNode_ee1330.h and gamebryo/nimain/NiPointer.h, labelled there
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection, g_lock331db00: from unmapped/support/Ownerf13000_f13000.h, labelled there
// Adapted bodies: NiTArray::SetAt, from the template in reconstruction/gamebryo/nimain/NiNode_ee1330.h. The origin check reports it as similar to momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nioldscreenspace.cpp:1754 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:208 (CC0-1.0); those files were not opened while drafting.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nioldscreenspace.cpp:1754 resembles NiTArray::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:208 resembles NiTArray::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "Ownerf13000_f13000.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

using Elementf12e10 = NiPointer<NiRefObject>;

// guess: the listeners that Ownerf13000 notifies; its registry is the inner part of this array.
extern NiTArray<Elementf12e10, NiTNewInterface<Elementf12e10>> g_objects20cf180;  // rva: 0x20cf180

// Stores the element at the index and keeps the used range and the count of set elements up to date.
// noinline: the image holds this body as a function of its own at 0xf134f0
template <> __declspec(noinline) inline void NiTArray<Elementf12e10, NiTNewInterface<Elementf12e10>>::SetAt(
    std::uint32_t a_index, const Elementf12e10& a_element)
{
    if (a_index >= _freeIdx) {
        _freeIdx = static_cast<std::uint16_t>(a_index + 1);
        if (a_element) {
            ++_size;
        }
    } else if (a_element) {
        if (!_data[a_index]) {
            ++_size;
        }
    } else if (_data[a_index]) {
        --_size;
    }
    _data[a_index] = a_element;
}

class Ownerf12e10
{
public:
    // Appends a counted reference to the object to the shared array while holding the lock.
    // guess: the counted pointers are the listeners that Ownerf13000 notifies, and the lock guards that registry.
    static void Register(NiRefObject* a_object);  // compared: 0xf12e10
};
