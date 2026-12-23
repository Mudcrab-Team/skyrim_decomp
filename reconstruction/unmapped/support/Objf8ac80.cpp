// Source exposure: mixed (the pinned image listing; community declarations through BSAnimNotes_f8aab0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8ac80 Objf8ac80::Functionf8ac80
// CI hash: 0xf8ac80 ?Functionf8ac80@Objf8ac80@@SAXPEAVBSAnimNotes@@PEAPEAVBSAnimNote@2@G@Z
// 0xf8ac90 Objf8ac80::Functionf8ac90
// CI hash: 0xf8ac90 ?Functionf8ac90@Objf8ac80@@SAPEAVBSAnimNote@BSAnimNotes@@PEBV3@G@Z
// Adapted bodies: none.
#include "Objf8ac80.h"

// Gives the object its list of notes.
void Objf8ac80::Functionf8ac80(BSAnimNotes* a_notes, BSAnimNotes::BSAnimNote** a_list, std::uint16_t a_count)
{
    a_notes->notes = a_list;
    a_notes->count = a_count;
}

// Returns one of the notes.
BSAnimNotes::BSAnimNote* Objf8ac80::Functionf8ac90(const BSAnimNotes* a_notes, std::uint16_t a_index)
{
    return a_notes->notes[a_index];
}
