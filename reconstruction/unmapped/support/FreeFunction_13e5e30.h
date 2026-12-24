// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function13e5e30: GUESS(low) STANDIN; guess: percent encoding, as in a URL
// IsPlain13e5790, Percent13e5790, g_hexDigits13e5790, Buffer13e5790, Append13e5790: from FreeFunction_13e5790.h, labelled there
// a_character, a_length, a_output, a_text, character: GUESS(low)
#pragma once

#include "FreeFunction_13e5790.h"

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function13e5e30(Buffer13e5790* a_output, const char* a_text);
