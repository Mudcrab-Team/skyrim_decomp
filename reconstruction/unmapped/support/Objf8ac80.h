// Source exposure: mixed (the pinned image listing; community declarations through BSAnimNotes_f8aab0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objf8ac80, Functionf8ac80, a_notes, a_list, a_count, Functionf8ac90, a_index: GUESS(low) STANDIN; probably members of BSAnimNotes, whose shared header does not declare them
#pragma once
#include "../../gamebryo/nianimation/BSAnimNotes_f8aab0.h"
#include <cstdint>

class Objf8ac80
{
public:
    static void Functionf8ac80(BSAnimNotes* a_notes, BSAnimNotes::BSAnimNote** a_list, std::uint16_t a_count);
    static BSAnimNotes::BSAnimNote* Functionf8ac90(const BSAnimNotes* a_notes, std::uint16_t a_index);
};
