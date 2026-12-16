// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x953010 MagicMenu::Function953010
// MagicMenu: CRASHLOGGER_PDB(59818@ae17)
// MagicMenu::Function953010: GUESS(low); RVA-derived placeholder, that address has no entry in the name map
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low); offset placeholders, the PDB names no member of this class
// MagicMenu953010_Item, unk30: GUESS(low)
// MagicMenu953010_Flag, unk10: GUESS(low)
// MagicMenu953010_Result, unk18: GUESS(low)
// Callee956c10, Callee93de00, Callee93e1c0, g_unk926bb0_0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicMenu953010_Item
{
	std::uint8_t unk00[0x30];
	void* unk30;  // 30
};
static_assert(offsetof(MagicMenu953010_Item, unk30) == 0x30, "MagicMenu953010_Item::unk30 offset");

struct MagicMenu953010_Flag
{
	std::uint8_t unk00[0x10];
	std::uint8_t unk10;  // 10
};
static_assert(offsetof(MagicMenu953010_Flag, unk10) == 0x10, "MagicMenu953010_Flag::unk10 offset");

struct MagicMenu953010_Result
{
	std::uint8_t unk00[0x18];
	void* unk18;  // 18
};
static_assert(offsetof(MagicMenu953010_Result, unk18) == 0x18, "MagicMenu953010_Result::unk18 offset");

extern std::uint64_t g_unk926bb0_0;

MagicMenu953010_Result* Callee956c10(void* a_arg);  // callee at 0x956c10
void Callee93de00(std::uint64_t a_global, void* a_arg, std::uint32_t a_zero);  // callee at 0x93de00
void Callee93e1c0(std::uint64_t a_global, void* a_arg);  // callee at 0x93e1c0

class MagicMenu
{
public:
	std::uint64_t unk00;  // 00
	std::uint64_t unk08;  // 08
	std::uint64_t unk10;  // 10
	MagicMenu953010_Item* unk18;  // 18
	std::uint64_t unk20;  // 20
	MagicMenu953010_Flag* unk28;  // 28

	void Function953010();
};
static_assert(offsetof(MagicMenu, unk18) == 0x18, "MagicMenu::unk18 offset");
static_assert(offsetof(MagicMenu, unk28) == 0x28, "MagicMenu::unk28 offset");
