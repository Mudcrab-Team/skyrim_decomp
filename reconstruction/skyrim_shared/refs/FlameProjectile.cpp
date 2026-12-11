// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction from the pinned image listing; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ea200 FlameProjectile::Constructor
// 0x7eb1c0 FlameProjectile::LoadGame
// 0x7eb150 FlameProjectile::SaveGame
// 0x7ea260 FlameProjectile::Slot164
// 0x7eb510 FlameProjectile::~FlameProjectile

// 0x7ec670 FlameProjectile::sub_14073F8F0
// 0x7f1fc0 MissileProjectile::MissileProjectile
#include "FlameProjectile.h"
FlameProjectile::FlameProjectile() { formType=static_cast<FormType>(0x43); timers.expirationTimer=0; timers.coneAngle=0; }
void FlameProjectile::LoadGame(BGSLoadFormBuffer* a_buf) { Projectile::LoadGame(a_buf); BGSLoadGameBuffer_LoadDataEndian(a_buf,&timers.expirationTimer,4,4); return BGSLoadGameBuffer_LoadDataEndian(a_buf,&timers.coneAngle,4,4); }
void FlameProjectile::SaveGame(BGSSaveFormBuffer* a_buf) { Projectile::SaveGame(a_buf); BGSSaveGameBuffer_SaveDataEndian(a_buf,&timers.expirationTimer,4,4,0); BGSSaveGameBuffer_SaveDataEndian(a_buf,&timers.coneAngle,4,4,0); }
std::uint8_t FlameProjectile::Slot164() const { return 1; }
// FlameProjectile::sub_14073F8F0: CRASHLOGGER_PDB(59818@2026.10.24); name hint
// Code origin: original reconstruction from the pinned image listing
// The dword at 0x128 gates the work; only a loaded 3D path is zeroed and then handed to the
// tail-called helper.
void FlameProjectile::sub_14073F8F0()
{
    if (shooter != 0 && Get3D() != nullptr) {
        Get3D()->Function404e40(g_zeroPoint331c458, true);
        sub_140801510();
    }
}


// Code origin: original reconstruction from the pinned image listing
// Sets the missile form type and clears the impact result and the trailing byte.
MissileProjectile::MissileProjectile()
{
    formType = static_cast<FormType>(0x3F);
    impactResult = 0;
    unk1E4 = 0;
}
