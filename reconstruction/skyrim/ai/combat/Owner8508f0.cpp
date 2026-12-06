// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x8508f0 Owner8508f0::Function8508f0
#include "Owner8508f0.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the class name's type descriptor (build sse-steam-1-7-104) is at RVA 0x2132df8
// The literal names a class other than this unit's stand-in; that is intended.
unsigned int Owner8508f0::Function8508f0() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatMagicCasterCloak"); return type; }
