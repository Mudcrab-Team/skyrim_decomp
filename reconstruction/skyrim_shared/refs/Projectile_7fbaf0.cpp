// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names/offsets also from the CrashLogger PDB.
// 0x7fbaf0 Projectile::InitLoadGame_14074D870
// Adapted bodies: none
#include "Projectile_7fbaf0.h"

// Clears a flag on the linked object at +0x68, runs base InitLoadGame, then forwards
// the load buffer to the entry at +0x150 and refreshes the cached pointer at +0x170.
void Projectile::InitLoadGame_14074D870(void* a_buf)
{
	if (unk68 != nullptr) {
		reinterpret_cast<Unk68Inner*>(unk68)->flags28 &= 0xFFFE; // clears bit 0
	}

	TESObjectREFR::InitLoadGame(a_buf);

	if (unk150 != nullptr) {
		unk150->Function22a920(a_buf);
	}

	if (unk160 != nullptr) {
		unk170 = Function150aa0(unk160);
	}
	else {
		unk170 = nullptr;
	}
}
