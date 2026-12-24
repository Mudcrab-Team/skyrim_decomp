// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function48ca40, Object48ca40, Object48ca40::Release48ca40, Take48ca40, g_slot31ec988, g_slot31ec990, g_slot31ec9a0, g_slot31ec9b0, g_slot31ec9c0: GUESS(low) STANDIN
// a_mode, a_slot, object: GUESS(low)
#pragma once

struct Object48ca40
{
    virtual void Release48ca40(unsigned a_mode) = 0;
};

// The slots; each keeps one object.
extern Object48ca40* g_slot31ec988;
extern Object48ca40* g_slot31ec990;
extern Object48ca40* g_slot31ec9a0;
extern Object48ca40* g_slot31ec9b0;
extern Object48ca40* g_slot31ec9c0;

// Not reconstructed here; guess: takes the object out of a slot.
Object48ca40* Take48ca40(Object48ca40** a_slot);  // 0x48d100

// Releases the objects of all five slots.
void Function48ca40();
