// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8d1f70 ClassTypeLeaf8d1f70::QClassType
// CI hash: 0x8d1f70 ?QClassType@ClassTypeLeaf8d1f70@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8d1f70.h"
const BSFixedString & ClassTypeLeaf8d1f70::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeConditionalNode");
    return typeString;
}
