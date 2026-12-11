// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x87cea0 ClassTypeLeaf87cea0::QClassType
// CI hash: 0x87cea0 ?QClassType@ClassTypeLeaf87cea0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf87cea0.h"
const BSFixedString & ClassTypeLeaf87cea0::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeEvaluateFunction");
    return typeString;
}
