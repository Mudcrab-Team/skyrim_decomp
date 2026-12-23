// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8a7070 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlee>::Enter
// CI hash: 0x8a7070 ?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFlee@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode_8a7070.h"

// Marks the actor as fleeing, makes one call each on the combat controller and the inventory and goes on to the
// first child.
template void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlee>::Enter(CombatBehaviorThread*);
