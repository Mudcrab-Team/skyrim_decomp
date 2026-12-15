// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x474830 BGSProcedureHover::Function474830
// BGSProcedureHover, BGSProcedureHover::Function474830: GUESS(low)
// CombatMagicCasterBoundItem::GetObjectType: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "BGSProcedureHover_474830.h"

bool BGSProcedureHover::Function474830(Arg2View* a_arg2)
{
    MidObj* mid = a_arg2->field8;
    InnerObj* inner = mid->field8;
    if (inner) {
        bool result = inner->vtable->func90(inner);
        if (result)
            return result;
    }
    Func45C070(this, a_arg2, 0, &mid->field8);
    inner = mid->field8;
    if (inner) {
        bool result = inner->vtable->func90(inner);
        if (result)
            return result;
    }
    return Func496600(a_arg2);
}
