// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8d7580 ClassTypeLeaf8d7580::QClassType
// CI hash: 0x8d7580 ?QClassType@ClassTypeLeaf8d7580@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8d7580.h"
// Differs from the CrashLogger PDB prototype (void): the return type follows the cited sibling accessor; the PDB entry is a hint only.
const BSFixedString & ClassTypeLeaf8d7580::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeObject");
    return typeString;
}
