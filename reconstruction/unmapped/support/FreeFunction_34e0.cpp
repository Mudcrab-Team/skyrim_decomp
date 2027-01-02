// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// 0x34e0 SampleFromInt32
// 0x34f0 SampleFromInt24
// 0x3510 SampleFromInt20
// 0x3590 SampleFromInt16
// 0x35a0 SampleFromUInt8
#include "FreeFunction_34e0.h"

// Each function scales one stored sample to the range from -1 to 1.

// All 32 bits are valid.
float SampleFromInt32(const int* a_sample)
{
    return *a_sample * (1.0f / 2147483648.0f);
}

// The 24 valid bits are the upper ones of a 32-bit sample.
float SampleFromInt24(const int* a_sample)
{
    return (*a_sample >> 8) * (1.0f / 8388608.0f);
}

// The 20 valid bits are the upper ones of a 32-bit sample.
float SampleFromInt20(const int* a_sample)
{
    return (*a_sample >> 12) * (1.0f / 524288.0f);
}

// A plain 16-bit sample.
float SampleFromInt16(const short* a_sample)
{
    return *a_sample * (1.0f / 32768.0f);
}

// 8-bit samples are unsigned, with silence at 128.
float SampleFromUInt8(const unsigned char* a_sample)
{
    return (*a_sample - 128.0f) * (1.0f / 128.0f);
}
