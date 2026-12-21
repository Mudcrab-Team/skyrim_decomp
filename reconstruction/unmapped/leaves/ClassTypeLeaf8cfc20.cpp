// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8cfc20 ClassTypeLeaf8cfc20::QClassType
// CI hash: 0x8cfc20 ?QClassType@ClassTypeLeaf8cfc20@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8cfc20.h"
const BSFixedString & ClassTypeLeaf8cfc20::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeConditionalNode");
    return typeString;
}
