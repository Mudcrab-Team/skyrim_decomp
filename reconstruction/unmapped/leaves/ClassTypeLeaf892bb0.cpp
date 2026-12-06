// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x892bb0 ClassTypeLeaf892bb0::QClassType
// CI hash: 0x892bb0 ?QClassType@ClassTypeLeaf892bb0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf892bb0.h"
const BSFixedString & ClassTypeLeaf892bb0::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeObject");
    return typeString;
}
