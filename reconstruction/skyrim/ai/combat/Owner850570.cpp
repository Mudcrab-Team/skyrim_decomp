// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x850570 Owner850570::Function850570
#include "Owner850570.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the class name's type descriptor (build sse-steam-1-7-104) is at RVA 0x2123aa8
// The literal names a class other than this unit's stand-in; that is intended.
unsigned int Owner850570::Function850570() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatInventoryItemMagic"); return type; }
