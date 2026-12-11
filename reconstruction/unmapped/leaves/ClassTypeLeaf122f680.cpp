// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x122f680 ClassTypeLeaf122f680::QClassType
// CI hash: 0x122f680 ?QClassType@ClassTypeLeaf122f680@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf122f680.h"
const BSFixedString & ClassTypeLeaf122f680::QClassType()
{
    static BSFixedString typeString("Avoid Box");
    return typeString;
}
