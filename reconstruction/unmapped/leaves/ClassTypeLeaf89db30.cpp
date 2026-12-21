// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x89db30 ClassTypeLeaf89db30::QClassType
// CI hash: 0x89db30 ?QClassType@ClassTypeLeaf89db30@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf89db30.h"
const BSFixedString & ClassTypeLeaf89db30::QClassType()
{
    static BSFixedString typeString("CombatBehaviorTreeCreateContextNode");
    return typeString;
}
