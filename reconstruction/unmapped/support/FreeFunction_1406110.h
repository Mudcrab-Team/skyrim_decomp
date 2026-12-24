// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function1406110, Buffer1406110, IsPlain1406110, Append1406110, Percent1406110, g_hexDigits1406110: GUESS(low) STANDIN; guess: percent encoding, as in a URL
// a_character, a_length, a_output, a_text, character: GUESS(low)
#pragma once

struct Buffer1406110;

// Not reconstructed here.
bool IsPlain1406110(unsigned char a_character);                              // 0x128ef00
void Append1406110(Buffer1406110* a_output, const char* a_text, unsigned a_length);  // 0x137d7c0

// The escape character, and the digits of a hexadecimal number.
extern const char  Percent1406110[];
extern const char* g_hexDigits1406110;

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function1406110(const char* a_text, Buffer1406110* a_output);
