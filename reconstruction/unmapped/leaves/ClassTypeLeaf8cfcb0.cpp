// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; string literal from the pinned image.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8cfcb0 ClassTypeLeaf8cfcb0::QClassType
// CI hash: 0x8cfcb0 ?QClassType@ClassTypeLeaf8cfcb0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8cfcb0.h"
const BSFixedString & ClassTypeLeaf8cfcb0::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeCreateContextNode");
    return typeString;
}
