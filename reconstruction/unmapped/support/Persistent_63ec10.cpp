// Source exposure: mixed (community declarations and sibling bodies through the included bscore headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses the merged bscore/BSTArray_3ac6e0.h and bscore/BSTHashMap_3dad50.h (this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63ec10 Persistent_63ec10::LoadGame
#include "Persistent_63ec10.h"

// Moves existing entries into the saved set, clears all four containers, and restores four groups from the buffer.
void Persistent_63ec10::LoadGame(Buffer_63ec10* a_buffer)
{
    const std::uint32_t firstCount = first.QSize();
    for (std::uint32_t i = 0; i < firstCount; ++i) {
        saved.SetAt(first[i]);
    }
    first.Clear(true);

    const std::uint32_t secondCount = second.QSize();
    for (std::uint32_t i = 0; i < secondCount; ++i) {
        saved.SetAt(second[i]);
    }
    second.Clear(true);

    for (auto it = map1.begin(); it != map1.end(); ++it) {
        Entry_63ec10 value;
        map1.GetAt(it, value);
        saved.SetAt(value);
    }
    map1.KillTable(BSTScatterTable<std::uint64_t, Entry_63ec10>::NoOpFunctor, true);

    for (auto it = map2.begin(); it != map2.end(); ++it) {
        Entry_63ec10 value;
        map2.GetAt(it, value);
        saved.SetAt(value);
    }
    map2.KillTable(BSTScatterTable<std::uint64_t, Entry_63ec10>::NoOpFunctor, true);

    std::uint32_t count = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        RestoreA(a_buffer, true);
    }

    count = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        RestoreA(a_buffer, false);
    }

    count = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        RestoreB(a_buffer, false);
    }

    count = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        RestoreB(a_buffer, true);
    }
}
