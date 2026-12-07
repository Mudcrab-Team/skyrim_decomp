// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x850d70 Owner850d70::Function850d70
#include "Owner850d70.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the string is a class name from the pinned image's RTTI, as PROVENANCE.md and code-rules "Evidence sources" allow.
// Stand-in class: GUESS(low); the string is observed text this function returns, and this unit's class is not established.
unsigned int Owner850d70::Function850d70() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatMagicCasterStagger"); return type; }
