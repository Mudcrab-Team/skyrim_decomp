// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the lock is the merged bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ffa80 Projectile::Function7ffa80
// CI hash: 0x7ffa80 ?Function7ffa80@Projectile@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: none.
#include "Projectile_7ffa80.h"

// Under the projectile's lock, passes on the way from where its collision body is now to where the
// movement takes it. Does nothing without a collision body.
void Projectile::Function7ffa80(const NiPoint3& a_movement)
{
    BSSpinLockGuard guard(unkF0);
    if (unkE8) {
        NiTransform transform;
        unkE8->GetTransform805070(transform);
        const NiPoint3 position = transform.translate;
        Function7ffb90(position, position + a_movement);
    }
}
