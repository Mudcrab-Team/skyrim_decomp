// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Code origin: Stamped as a twin of matched 0x89d8a0 (skyrim/ai/combat/CombatPathingGoalPolicyFlank): source copied, names replaced by placeholders.
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlankingMovement.cpp:321
// 0x8928e0 Owner8928e0::Function8928e0
#include "Owner8928e0.h"

// guess: same compiled code as matched 0x89d8a0 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the string is a class name from the pinned image's RTTI, as PROVENANCE.md and code-rules "Evidence sources" allow.
// Stand-in class: GUESS(low); the string is observed text this function returns, and this unit's class is not established.
unsigned int Owner8928e0::Function8928e0()
{
    static unsigned int uiclassType = [] {
        unsigned int aiCRC = 0;
        BSCRC32::GenerateCRC(aiCRC, "CombatPathingGoalPolicyFindAttackLocation", 0);
        return aiCRC;
    }();
    return uiclassType;

}
