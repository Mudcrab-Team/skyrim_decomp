// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpProjectileGun: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveAt, Destroy, unk10, flags, Reset, RemoveDestroyed, unk00, projectiles: GUESS(low); offsets and sizes are from the listing
// hkpProjectile: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpProjectileGun (hkpFirstPersonGun)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Removes an element; the last one takes its place.
template <class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    a_array._size--;
    if (a_array._size != a_index) {
        a_array._data[a_index] = a_array._data[a_array._size];
    }
}
class hkpProjectile : public hkReferencedObject
{
public:
    void Destroy();  // callee at 0xba87b0
    std::uint8_t unk10[0x8];  // 10
    std::uint8_t flags;       // 18
};
class hkpProjectileGun
{
public:
    void Reset();
    void RemoveDestroyed();
    std::uint8_t            unk00[0x48];  // 00
    hkArray<hkpProjectile*> projectiles;  // 48
};
