// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x850c70 Owner850c70::Function850c70
#include "Owner850c70.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the class name's type descriptor (build sse-steam-1-7-104) is at RVA 0x2132d38
// The literal names a class other than this unit's stand-in; that is intended.
unsigned int Owner850c70::Function850c70() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatMagicCasterRestore"); return type; }
