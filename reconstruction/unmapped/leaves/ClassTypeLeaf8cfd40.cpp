// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8cfd40 ClassTypeLeaf8cfd40::QClassType
// CI hash: 0x8cfd40 ?QClassType@ClassTypeLeaf8cfd40@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8cfd40.h"
const BSFixedString & ClassTypeLeaf8cfd40::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeNodeObject");
    return typeString;
}
