// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; string literal from the pinned image.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x88adf0 ClassTypeLeaf88adf0::QClassType
// CI hash: 0x88adf0 ?QClassType@ClassTypeLeaf88adf0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf88adf0.h"
const BSFixedString & ClassTypeLeaf88adf0::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeConditionalNode");
    return typeString;
}
