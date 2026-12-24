// Source exposure: mixed (community headers; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; the lock is the merged bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, NiPoint3, NiMatrix3, NiTransform, rotate, translate, scale, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); constructor out of line here
// Projectile::Function7ffa80, Projectile::Function7ffb90, CollisionBody, CollisionBody::GetTransform805070: GUESS(low)
// a_movement, a_from, a_to, a_transform, a_lhs, a_rhs, unk00, unkE8, unkF0: GUESS(low)
// Adapted bodies: none known. The origin check reports operator+ as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:139 (GPL-3.0); those bodies were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

// Holds a lock for its scope. The class in the shared BSSpinLockGuard_199fa0.h leaves the destructor
// out, and the function here needs it to release the lock.
class BSSpinLockGuard
{
public:
    // noexcept: the exception data of the function here has no state entry at the constructor call.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0, declared only
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

inline NiPoint3 operator+(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return NiPoint3(a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y, a_lhs.z + a_rhs.z);
}

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiTransform() : translate(0.0f, 0.0f, 0.0f) {}

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform::translate offset");
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The object the projectile keeps at +0xE8 for its collisions.
class CollisionBody
{
public:
    // noexcept: the exception data of the function here has no state entry at this call.
    void GetTransform805070(NiTransform& a_transform) noexcept;  // callee at 0x805070, declared only
};

// The merged views of Projectile lack the lock.
class Projectile
{
public:
    void Function7ffa80(const NiPoint3& a_movement);  // compared: 0x7ffa80
    void Function7ffb90(const NiPoint3& a_from, const NiPoint3& a_to);  // callee at 0x7ffb90, declared only

    std::uint8_t   unk00[0xE8];  // 00
    CollisionBody* unkE8;        // E8
    BSSpinLock     unkF0;        // F0
};
static_assert(offsetof(Projectile, unkF0) == 0xF0, "Projectile::unkF0 offset");
