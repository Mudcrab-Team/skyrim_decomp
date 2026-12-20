// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; string literal from the pinned image.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x122f680 ClassTypeLeaf122f680::QClassType
// CI hash: 0x122f680 ?QClassType@ClassTypeLeaf122f680@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf122f680.h"
const BSFixedString & ClassTypeLeaf122f680::QClassType()
{
    static BSFixedString typeString("ClassTypeLeaf122f680");
    return typeString;
}
