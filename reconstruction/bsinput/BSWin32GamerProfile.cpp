// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned listing; Slot2 follows the bounded leaf template.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BSWin32GamerProfile","rationale":"vtable owner and slot; method spelling invented","slot":2},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BSWin32GamerProfile: EXE_RTTI
// Slot2: GUESS(low)
// Functiond02b10, Function1598ef0, Function15993d0, Functioncfac30, Functiond03100, Objcfac30, BSWin32SystemUtility: GUESS(low) STANDIN
// member, padding, unknown08: GUESS(low); storage names invented for the measured member offset
// 0xcfadc0 BSWin32GamerProfile::Slot2
// 0xd02b10 BSWin32GamerProfile::Functiond02b10
#include "BSWin32GamerProfile.h"
// Slot2: GUESS(low); method name inferred from vtable owner and slot
std::uint8_t BSWin32GamerProfile::Slot2() const
{
    return 0x1;
}

void BSWin32GamerProfile::Functiond02b10()
{
    BSWin32SystemUtility* utility = Function1598ef0();
    if (Function15993d0(utility) != 0) {
        Objcfac30 local1;
        Functioncfac30(&local1, 1, 1, 4);
        Functiond03100(unknown08, &local1);
        Objcfac30 local2;
        Functioncfac30(&local2, 1, 1, 1);
        Functiond03100(unknown08, &local2);
    }
}
