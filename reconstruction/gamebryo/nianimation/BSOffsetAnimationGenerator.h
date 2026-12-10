// Source exposure: mixed (pinned image listing and community names).
// Code origin: existing leaf plus original reconstruction of Functionbb5530 and Functionbb4940.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Unk_18, Functionbb5530, Functionbb4940, unknown fields, state42, qword30, ptr60, dword80, dword90, byteA1: GUESS(low)
#pragma once
#include <cstdint>

class BSOffsetAnimationGenerator
{
public:
	virtual std::uint8_t Unk_18() const;
	std::uint32_t Functionbb5530(std::uint8_t a_flags) const;
	void Functionbb4940(void* a_data);

	std::uint8_t  unknown08[0x28]; // 08
	std::uint64_t qword30;         // 30
	std::uint8_t  unknown38[0x0A]; // 38
	std::uint8_t  state42;         // 42
	std::uint8_t  unknown43[0x1D]; // 43
	void*         ptr60;           // 60
	std::uint8_t  unknown68[0x18]; // 68
	std::uint32_t dword80;         // 80
	std::uint8_t  unknown84[0x0C]; // 84
	std::uint32_t dword90;         // 90
	std::uint8_t  unknown94[0x0D]; // 94
	std::uint8_t  byteA1;          // A1
	std::uint8_t  unknownA2[0x0E]; // A2
};
