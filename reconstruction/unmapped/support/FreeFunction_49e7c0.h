// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TestHour_49e7c0.
// TestHour_49e7c0, startHour, durationMinutes, currentHour, endHour: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
#pragma once

// Returns true when currentHour is startHour, or lies after it and before the end that durationMinutes later gives, or, when that end is 24 or more, lies before the end minus 24; otherwise returns false.
bool TestHour_49e7c0(float startHour, int durationMinutes, float currentHour);
