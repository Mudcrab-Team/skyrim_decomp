// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the idea of a macro follows TEXT_OR_EMPTY in the merged header bssystem/CatalogPurchaseRequest13a0860.h
// SPDX-License-Identifier: CC0-1.0
// ARRAY_SIZE_OR_ZERO, a_array, a_size: GUESS(low)
#pragma once

// The number of items of an array that is given by a pointer; no array counts as an empty one. a_size is the member that
// counts the items: the array classes of the units name it differently.
// guess: a macro in the original. The save functions work the address of an array out once for the test and once more for
// the size, as a macro argument does; a function would do it once.
#define ARRAY_SIZE_OR_ZERO(a_array, a_size) ((a_array) ? (a_array)->a_size : 0)
