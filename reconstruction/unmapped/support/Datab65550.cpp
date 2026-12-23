// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb65550 Datab65550::SetMotorsb65550
// CI hash: 0xb65550 ?SetMotorsb65550@Datab65550@@QEAAX_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Datab65550.h"

// Switches the motors by storing their offset, or zero for none.
void Datab65550::SetMotorsb65550(bool a_enabled)
{
    motorOffset = static_cast<std::uint8_t>((a_enabled ? 1 : 0) * 0x38);
}
