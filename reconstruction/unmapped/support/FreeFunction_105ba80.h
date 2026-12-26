// Source exposure: mixed (project stream declarations; the pinned image listing).
// Code origin: original reconstruction using the project's NiBinaryStream::ReadValue helper.
// SPDX-License-Identifier: CC0-1.0
// Function105ba80, a_stream, a_properties: GUESS(low); the second argument is the array of properties of the loaded settings, which the function leaves alone
// bhkCinfoArray, bhkCinfoProperty: declared in bshavok/bhkRigidBody.h, labelled there
#pragma once

#include <cstdint>

class NiStream;
struct bhkCinfoProperty;
template <class T>
struct bhkCinfoArray;

void Function105ba80(NiStream& a_stream, bhkCinfoArray<bhkCinfoProperty>& a_properties);  // compared: 0x105ba80
