// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; the kill camera part and the order of the steps come from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the transparency is compared with zero, and kept between its bounds, without the test for not-a-number, which needs the fast floating-point recipe.
// 0x7fa5d0 Projectile::Update
// Adapted bodies: Projectile::Update from momusdigital/f4_decomp@ac7151ed (CC0-1.0); its fading part from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:330
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile_o2_variant_od_oy_noo2_variant.cpp:386
// Projectile::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FlameProjectile_7fa5d0.h"

// Advances the projectile by the time of one frame. While the kill camera runs, the time passes at the pace of whoever fired it.
void Projectile::Update(float a_delta)
{
    if (!TestFlag(kSkipUpdate)) {
        if (Check3DLoaded()) {
            if (g_vats31a5720->GetMode() == VATS::kPlayback && !TestFlag(kIgnoreVATSTime)) {
                if (GetShooter().handle == g_playerHandle3230774.handle) {
                    a_delta *= g_vats31a5720->PlayerTimeScale8082d0();
                } else {
                    const ObjectRefHandlePtr shooterRef(GetShooter());
                    if (shooterRef.get() == g_vats31a5720->target) {
                        a_delta *= g_vats31a5720->GetGlobalTimeMultiplier();
                    }
                }
            }

            if (TestFlag(kFading)) {
                transparency -= a_delta / GetBaseProjectile()->fadeOutTime;
                if (transparency <= 0.0f) {
                    transparency = 0.0f;
                }
                if (Get3D2()) {
                    BSShaderUtil::SetMaterialAlpha(Get3D2(), transparency, true);
                }
                if (transparency <= 0.0f) {
                    if (impacts.IsEmpty() || TestFlag(kUnk22)) {
                        Kill();
                    }
                    return;
                }
            }

            const BSAnimationUpdateData updateData(a_delta);
            UpdateAnimationGraphManager(updateData);
            UpdateImpl(a_delta);
            livingTime += a_delta;

            ShadowSceneNode* shadowScene = g_shadowSceneNode20d68b0;
            shadowScene->AttachObjectToList(Get3D2(), false);
            if (light && TestFlag(kFading)) {
                light->fade = Clamp(transparency, 0.0f, 1.0f);
            }

            // The kill camera lets go of a shot of the player that it follows.
            if (GetShooter().handle == g_playerHandle3230774.handle && g_vats31a5720->GetMode() == VATS::kPlayback) {
                const VATSCommand* command = g_vats31a5720->GetCurrentCommand();
                if (command && GetBaseProjectile()) {
                    const std::uint32_t type = GetBaseProjectile()->GetType();
                    if ((this == g_vats31a5720->firstProjectile || this == g_vats31a5720->lastProjectile) &&
                        (command->type == 3 || command->type == 4) &&
                        (type == BGSProjectile::kArrow || type == BGSProjectile::kMissile || type == BGSProjectile::kBeam)) {
                        g_vats31a5720->Function8081b0(this);
                    }
                }
            }
        }

        Update3D();
        if (ProcessImpacts() && GetStopMainSoundAfterImpact()) {
            sndHandle.Stop();
            sndHandle.Functioncc9dd0();
        }
    } else {
        ProcessImpacts();
    }
}
