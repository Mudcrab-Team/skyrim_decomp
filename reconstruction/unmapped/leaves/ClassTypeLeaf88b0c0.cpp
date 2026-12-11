// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x88b0c0 ClassTypeLeaf88b0c0::QClassType
// CI hash: 0x88b0c0 ?QClassType@ClassTypeLeaf88b0c0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf88b0c0.h"
const BSFixedString & ClassTypeLeaf88b0c0::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeObject");
    return typeString;
}
