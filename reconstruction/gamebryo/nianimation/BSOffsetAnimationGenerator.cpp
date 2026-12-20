// Source exposure: mixed (pinned image listing and community names).
// Code origin: existing leaf plus original reconstruction of Functionbb5530 and Functionbb4940.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xbb4d50 BSOffsetAnimationGenerator::Unk_18
// 0xbb5530 BSOffsetAnimationGenerator::Functionbb5530
// 0xbb4940 BSOffsetAnimationGenerator::Functionbb4940
#include "BSOffsetAnimationGenerator.h"

class LeafAddressadd7d0
{
public:
	static void* Address();
};

struct UnknownPtr60
{
	virtual void* Unk_00();
	virtual void* Unk_08();
};

struct UnknownGlobal325bb90
{
	virtual void  Unk_00();
	virtual void  Unk_08();
	virtual void  Unk_10();
	virtual void  Unk_18();
	virtual void  Unk_20();
	virtual void  Unk_28(void* a_data, std::uint16_t a_value);
};

extern UnknownGlobal325bb90* g_ptr325bb90;

std::uint8_t BSOffsetAnimationGenerator::Unk_18() const
{
	return 0x1;
}

std::uint32_t BSOffsetAnimationGenerator::Functionbb5530(std::uint8_t a_flags) const
{
	if (state42 == 2 || (a_flags & 1u) != 0u) {
		return 1u;
	}
	return 2u;
}

void BSOffsetAnimationGenerator::Functionbb4940(void* a_data)
{
	if (qword30 == 0xC) {
		std::uint16_t value;
		UnknownPtr60* obj = static_cast<UnknownPtr60*>(ptr60);
		if (obj) {
			void* v = obj->Unk_08();
			if (v == LeafAddressadd7d0::Address()) {
				void* obj2 = ptr60;
				if (obj2) {
					value = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x70);
					goto done_value;
				}
			}
		}
		value = 0xFFFF;
	done_value:
		UnknownGlobal325bb90* global = g_ptr325bb90;
		if (global) {
			global->Unk_28(a_data, value);
		}
	}

	dword90 = 0;
	dword80 = 0;
	byteA1 = 0;
}
