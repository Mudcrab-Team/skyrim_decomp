// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function1406110, Buffer1406110, Append1406110: GUESS(low) STANDIN; guess: percent encoding, as in a URL
// IsPlain13e5790, Percent13e5790, g_hexDigits13e5790: from FreeFunction_13e5790.h, labelled there
// a_character, a_length, a_output, a_text, character: GUESS(low)
#pragma once

#include "FreeFunction_13e5790.h"

struct Buffer1406110;

// Not reconstructed here.
void Append1406110(Buffer1406110* a_output, const char* a_text, unsigned a_length);  // 0x137d7c0

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function1406110(const char* a_text, Buffer1406110* a_output);
