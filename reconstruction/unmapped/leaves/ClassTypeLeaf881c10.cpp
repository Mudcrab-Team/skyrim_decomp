// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x881c10 ClassTypeLeaf881c10::QClassType
// CI hash: 0x881c10 ?QClassType@ClassTypeLeaf881c10@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf881c10.h"
const BSFixedString & ClassTypeLeaf881c10::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeObject");
    return typeString;
}
