// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x836880 (skyrim/ai/combat/CombatMagicCasterLight_836880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x837140 Owner837140::Function837140
#include "Owner837140.h"

// guess: same compiled code as matched 0x836880 apart from relocated fields; its role here is not established.
bool Owner837140::Function837140(CombatMagicTarget* target)
{
    bool result = false;
    if (IsReady(target)) {
        if (!CanReach(target)) {
            result = true;
        }
    }
    return result;
}
