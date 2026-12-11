// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8a7f40 ClassTypeLeaf8a7f40::QClassType
// CI hash: 0x8a7f40 ?QClassType@ClassTypeLeaf8a7f40@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8a7f40.h"
const BSFixedString & ClassTypeLeaf8a7f40::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeCreateContextNode");
    return typeString;
}
