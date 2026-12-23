// Source exposure: mixed (binary-analysis of the pinned image; the declarations in gamebryo/nimain/NiFormArray_317e20.h and bsshader/ShadowSceneNode_1539b10.h; the CrashLogger PDB name NiTNewInterface; the sibling RemoveAt bodies through repository unit 0x317e20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0x317e20 (the array's RemoveAt), here with counted elements.
// Owneree9eb0, Elementee9eb0, T, TAlloc, uiIndex, element: GUESS(low); the unit instantiates a member of the array template
// NiTLargeArray, RemoveAt, m_pBase, m_uiSize, m_uiESize: from gamebryo/nimain/NiFormArray_317e20.h, labelled there
// NiPointer, NiRefCounted: from bsshader/ShadowSceneNode_1539b10.h, labelled there
// Adapted bodies: NiTLargeArray::RemoveAt, from repository unit 0x317e20, which adapts the two sibling bodies named below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitlargearray.inl:6 (NiTLargeArray::RemoveAt, through repository unit 0x317e20; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitlargearray.inl:6 (NiTLargeArray::RemoveAt, through repository unit 0x317e20; CC0-1.0)
#pragma once

#include "bsshader/ShadowSceneNode_1539b10.h"
#include "gamebryo/nimain/NiFormArray_317e20.h"

// NiTNewInterface: CRASHLOGGER_PDB(59818@2026.10.24); only named here, as the allocator of the array
template <class T>
class NiTNewInterface;

// guess: the counted objects a stream keeps; only their reference count is used here.
using Elementee9eb0 = NiPointer<NiRefCounted>;

// Named for the unit only; the compared function is a member of the array template.
class Owneree9eb0
{
};

// Takes the element out of its slot and returns it; returns an empty value when the index is past the used range.
template <class T, class TAlloc>
T NiTLargeArray<T, TAlloc>::RemoveAt(unsigned int uiIndex)
{
    if (uiIndex >= m_uiSize) {
        return T(0);
    }
    T element = m_pBase[uiIndex];
    m_pBase[uiIndex] = T(0);
    if (element) {
        --m_uiESize;
    }
    if (uiIndex == m_uiSize - 1) {
        --m_uiSize;
    }
    return element;
}
