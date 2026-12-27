// Source exposure: mixed (names and body from the sibling decompilation; through BSStringT_3bacf0.h: what that header names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Join_ec0e50.
// Join_ec0e50, apDirPathStart, apDirPathEnd, arsReturnPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; the address at the end of the name is added here
// BSStringT_3bacf0: from BSStringT_3bacf0.h, labelled there
#pragma once

class BSStringT_3bacf0;

// Joins a directory and the rest of a path in arsReturnPath and returns whether that holds any text.
bool Join_ec0e50(const char* apDirPathStart, const char* apDirPathEnd, BSStringT_3bacf0& arsReturnPath);
