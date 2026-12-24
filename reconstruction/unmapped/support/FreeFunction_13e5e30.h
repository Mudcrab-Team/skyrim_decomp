// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function13e5e30, Buffer13e5e30, IsPlain13e5e30, Append13e5e30, Percent13e5e30, g_hexDigits13e5e30: GUESS(low) STANDIN; guess: percent encoding, as in a URL
// a_character, a_length, a_output, a_text, character: GUESS(low)
#pragma once

struct Buffer13e5e30;

// Not reconstructed here.
bool IsPlain13e5e30(unsigned char a_character);                              // 0x128ef00
void Append13e5e30(Buffer13e5e30* a_output, const char* a_text, unsigned a_length);  // 0x13e5ca0

// The escape character, and the digits of a hexadecimal number.
extern const char  Percent13e5e30[];
extern const char* g_hexDigits13e5e30;

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function13e5e30(Buffer13e5e30* a_output, const char* a_text);
