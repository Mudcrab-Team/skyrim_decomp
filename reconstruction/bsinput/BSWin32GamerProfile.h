// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned listing; declarations written for the measured offsets.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BSWin32GamerProfile","rationale":"vtable owner and slot; method spelling invented","slot":2},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BSWin32GamerProfile: EXE_RTTI
// Slot2: GUESS(low)
// Functiond02b10, Function1598ef0, Function15993d0, Functioncfac30, Functiond03100, Objcfac30, BSWin32SystemUtility: GUESS(low) STANDIN
// member, padding, unknown08: GUESS(low); storage names invented for the measured member offset
// 0xcfadc0 BSWin32GamerProfile::Slot2
// 0xd02b10 BSWin32GamerProfile::Functiond02b10
#pragma once
#include <cstdint>
struct BSWin32SystemUtility;
struct Objcfac30
{
    std::uint16_t unk00;
    std::uint16_t unk02;
    std::uint16_t unk04;
};
BSWin32SystemUtility* Function1598ef0();
unsigned char Function15993d0(BSWin32SystemUtility* a_utility);
Objcfac30& Functioncfac30(Objcfac30* a_self, std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint16_t a_arg3);
void Functiond03100(void* a_dest, const Objcfac30* a_entry);
// Slot2: GUESS(low); method name inferred from vtable owner and slot
class BSWin32GamerProfile
{
public:
    virtual std::uint8_t Slot2() const;
    void Functiond02b10();

    std::uint8_t unknown08[8];  // 08
};
