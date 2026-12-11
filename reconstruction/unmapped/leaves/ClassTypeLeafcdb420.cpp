// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0xcdb420 ClassTypeLeafcdb420::QClassType
// CI hash: 0xcdb420 ?QClassType@ClassTypeLeafcdb420@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeafcdb420.h"
const BSFixedString & ClassTypeLeafcdb420::QClassType()
{
    static BSFixedString typeString("");
    return typeString;
}
