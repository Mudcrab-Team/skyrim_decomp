// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Functiondbcb80, Fill_dbcb80, a_arguments, a_context, a_object, selected: GUESS(low) STANDIN; the types and the other functions come from FreeFunction_dbcaf0.h
#pragma once

#include "FreeFunction_dbcaf0.h"

// Not reconstructed here; guess: fills the object from the arguments.
void Fill_dbcb80(Object_dbcaf0* a_object, void* a_arguments);  // 0xdbd9c0

// Initializes the object, attaches its view to the selected resource and fills it.
Object_dbcaf0* Functiondbcb80(Object_dbcaf0* a_object, Context_dbcaf0* a_context, void* a_arguments);
