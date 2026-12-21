// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x87d200 ClassTypeLeaf87d200::QClassType
// CI hash: 0x87d200 ?QClassType@ClassTypeLeaf87d200@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf87d200.h"
const BSFixedString & ClassTypeLeaf87d200::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeObject");
    return typeString;
}
