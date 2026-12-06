// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders.
// Origin: original reconstruction using target listing and anonymous sibling hints.
// 0x850870 Owner850870::Function850870
#include "Owner850870.h"

// guess: same compiled code as matched 0x861f40 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the text occurs as a class name in the image's RTTI, and its length and checksum equal the data the target refers to.
unsigned int Owner850870::Function850870() const { static unsigned int type = CombatObjectBase::GenerateClassType("CombatMagicCasterBoundItem"); return type; }
