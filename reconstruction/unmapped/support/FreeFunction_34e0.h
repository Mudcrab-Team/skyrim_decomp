// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SampleFromInt32, SampleFromInt24, SampleFromInt20, SampleFromInt16, SampleFromUInt8: GUESS(medium)
#pragma once

float SampleFromInt32(const int* a_sample);
float SampleFromInt24(const int* a_sample);
float SampleFromInt20(const int* a_sample);
float SampleFromInt16(const short* a_sample);
float SampleFromUInt8(const unsigned char* a_sample);
