// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; the sources of the included bsscript/SkyrimVM_9d7450.h, community headers and 2013 map names among them, labelled there).
// Code origin: BSTBinaryHeap::MoveDown is adapted from the cited sibling and checked against the pinned image listing; the comparison is written from the listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSTBinaryHeap::MoveDown, from src/f4staging/f4blk_141470000_3_o2.cpp (0x141473e80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141470000_3_o2.cpp:1134
// BSTBinaryHeap::MoveDown, tempBuffer, aiIndex, uiFirstIndex, uiChild, uiLeft, uiRight, children: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTBinaryHeap, BSTArray, QSize, array, BSTArrayHeapAllocator, BSTSmartPointer, ptr, SkyrimVM, ScriptWantsUpdate, ScriptUpdateCompare, timeToSendEvent: from bsscript/SkyrimVM_9d7450.h, labelled there
// compare, left, right: GUESS(low)
#pragma once

#include "SkyrimVM_9d7450.h"

#include <cstring>

// True when the left update is due after the right one, or when either is missing.
inline bool SkyrimVM::ScriptUpdateCompare::operator()(const BSTSmartPointer<ScriptWantsUpdate>& left,
    const BSTSmartPointer<ScriptWantsUpdate>& right)
{
    return !left.ptr || !right.ptr || left.ptr->timeToSendEvent > right.ptr->timeToSendEvent;
}

// Moves the entry at aiIndex down the binary heap and returns where it ends up.
// noexcept: repeats the declaration in the merged bsscript/SkyrimVM_9d7450.h; the definition has to repeat it (else error C2382).
template <class T, class Compare, class Allocator>
std::uint32_t BSTBinaryHeap<T, Compare, Allocator>::MoveDown(std::uint32_t aiIndex) noexcept
{
    if (aiIndex >= (array.QSize() >> 1)) {
        return aiIndex;
    }
    Compare compare;
    // The entry is set aside as bytes, so that no reference is taken or dropped.
    char tempBuffer[sizeof(T)];
    memcpy_s(tempBuffer, sizeof(tempBuffer), &array[aiIndex], sizeof(T));
    const std::uint32_t uiFirstIndex = aiIndex;
    while (aiIndex < (array.QSize() >> 1)) {
        const std::uint32_t uiLeft = 2 * aiIndex + 1;
        std::uint32_t uiChild = uiLeft;
        if (uiLeft < array.QSize() - 1) {
            const std::uint32_t uiRight = uiLeft + 1;
            const T* const children[2] = { &array[uiLeft], &array[uiRight] };
            if (compare(*children[0], *children[1])) {
                uiChild = uiRight;
            }
        }
        if (compare(array[uiChild], reinterpret_cast<const T&>(tempBuffer))) {
            break;
        }
        memcpy_s(&array[aiIndex], sizeof(T), &array[uiChild], sizeof(T));
        aiIndex = uiChild;
    }
    if (aiIndex != uiFirstIndex) {
        memcpy_s(&array[aiIndex], sizeof(T), tempBuffer, sizeof(tempBuffer));
    }
    return aiIndex;
}
