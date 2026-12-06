// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x850a70 Owner850a70::Function850a70
// CI hash: 0x850a70 ?Function850a70@Owner850a70@@QEBAIXZ
#include "Owner850a70.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
unsigned int Owner850a70::Function850a70() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatMagicCasterLight"); return type; }
