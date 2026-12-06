// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x8f0a30 Owner8f0a30::Function8f0a30
// CI hash: 0x8f0a30 ?Function8f0a30@Owner8f0a30@@QEBAIXZ
#include "Owner8f0a30.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
unsigned int Owner8f0a30::Function8f0a30() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatPathRequestMultiGoal"); return type; }
