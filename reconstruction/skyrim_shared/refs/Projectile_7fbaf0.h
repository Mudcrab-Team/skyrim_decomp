// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names/offsets also from the CrashLogger PDB.
// Projectile, TESObjectREFR, InitLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// unk68, unk150, unk160, unk170, InitLoadGame_14074D870: GUESS(low); field/callee names from local evidence
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;
class TESObjectREFR
{
public:
	void InitLoadGame(void* a_buf);
};

class Projectile : public TESObjectREFR
{
public:
	void InitLoadGame_14074D870(void* a_buf);

	// unk68: GUESS(low); pointer at 0x68 with a flag word at +0x28
	std::uint8_t unk00[0x68];
	void* unk68;               // 68
	std::uint8_t unk70[0xE0];  // 70
	InventoryEntryData* unk150; // 150
	std::uint8_t unk158[0x8];  // 158
	void* unk160;              // 160
	std::uint8_t unk168[0x8];  // 168
	void* unk170;              // 170
};
static_assert(offsetof(Projectile, unk68) == 0x68, "Projectile::unk68");
static_assert(offsetof(Projectile, unk150) == 0x150, "Projectile::unk150");
static_assert(offsetof(Projectile, unk160) == 0x160, "Projectile::unk160");
static_assert(offsetof(Projectile, unk170) == 0x170, "Projectile::unk170");

struct Unk68Inner
{
	std::uint8_t pad00[0x28];
	std::uint16_t flags28;
};

// InventoryEntryData::Function22a920: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x22A920
class InventoryEntryData
{
public:
	void Function22a920(void* a_passed);
};

// Function150aa0: GUESS(low); callee at 0x150AA0
void* Function150aa0(void* a_obj);
