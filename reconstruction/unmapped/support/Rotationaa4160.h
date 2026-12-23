// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Quaternionaa4160, Rotationaa4160, Setaa4160, Renormalizeaa4160, values: GUESS(low) STANDIN
#pragma once

struct alignas(16) Quaternionaa4160
{
    explicit Quaternionaa4160(const void* a_rotation);

    float values[4];  // 00
};

struct Rotationaa4160
{
    void Setaa4160(const Quaternionaa4160& a_quaternion);
    void Renormalizeaa4160();
};
