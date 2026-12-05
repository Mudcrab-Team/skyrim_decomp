// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8a8180 ClassTypeLeaf8a8180::QClassType
// CI hash: 0x8a8180 ?QClassType@ClassTypeLeaf8a8180@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8a8180.h"
const BSFixedString & ClassTypeLeaf8a8180::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeEvaluateFunction");
    return typeString;
}
