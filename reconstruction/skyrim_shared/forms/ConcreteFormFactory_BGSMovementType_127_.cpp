// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xed100 ConcreteFormFactory_BGSMovementType_127_::Func1
// Adapted bodies: none
// ConcreteFormFactory_BGSMovementType_127_, GlobalState_ed100, g_state_ed100, g_table_ed100, ClearMem_ed100, Dtor_ed100, RegisterAtExit_ed100: GUESS(low) STANDIN
// ConcreteFormFactory_BGSMovementType_127_::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
#include "ConcreteFormFactory_BGSMovementType_127_.h"

// Zero-initializes g_state_ed100, binds its table pointer, and registers Dtor_ed100 for process exit.
int ConcreteFormFactory_BGSMovementType_127_::Func1()
{
    ClearMem_ed100(&g_state_ed100, 0, sizeof(g_state_ed100));
    g_state_ed100.field_04 = 0u;
    g_state_ed100.field_08 = 0u;
    g_state_ed100.field_0c = 0u;
    g_state_ed100.table_10 = g_table_ed100;
    g_state_ed100.tail_c18 = 0u;
    return RegisterAtExit_ed100(&Dtor_ed100);
}
