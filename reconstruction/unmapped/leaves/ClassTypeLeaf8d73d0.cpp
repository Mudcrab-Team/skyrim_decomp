// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8d73d0 ClassTypeLeaf8d73d0::QClassType
// CI hash: 0x8d73d0 ?QClassType@ClassTypeLeaf8d73d0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8d73d0.h"
const BSFixedString & ClassTypeLeaf8d73d0::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeEvaluateFunction");
    return typeString;
}
