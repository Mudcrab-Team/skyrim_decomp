// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x953010 MagicMenu::Function953010
// Adapted bodies: none
#include "MagicMenu_953010.h"

void MagicMenu::Function953010()
{
	auto* p18 = unk18;
	if (p18 == nullptr) {
		return;
	}
	if (unk28->unk10 != 0) {
		auto* result = Callee956c10(p18->unk30);
		if (result == nullptr) {
			return;
		}
		void* v = result->unk18;
		if (v == nullptr) {
			return;
		}
		Callee93de00(g_unk926bb0_0, v, 0);
		return;
	}
	Callee93e1c0(g_unk926bb0_0, p18);
}
