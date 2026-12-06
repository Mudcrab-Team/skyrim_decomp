// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Code origin: Stamped as a twin of matched 0x89d8a0 (skyrim/ai/combat/CombatPathingGoalPolicyFlank): source copied, names replaced by placeholders.
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlankingMovement.cpp:321
// 0x8e7b40 Owner8e7b40::Function8e7b40
#include "Owner8e7b40.h"

// guess: same compiled code as matched 0x89d8a0 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the class name's type descriptor (build sse-steam-1-7-104) is at RVA 0x2136730
// The literal names a class other than this unit's stand-in; that is intended.
unsigned int Owner8e7b40::Function8e7b40()
{
    static unsigned int uiclassType = [] {
        unsigned int aiCRC = 0;
        BSCRC32::GenerateCRC(aiCRC, "CombatPathingGoalPolicyLocation", 0);
        return aiCRC;
    }();
    return uiclassType;

}
