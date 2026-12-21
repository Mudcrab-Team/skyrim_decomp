// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x7a2b00 ClassTypeLeaf7a2b00::QClassType
// CI hash: 0x7a2b00 ?QClassType@ClassTypeLeaf7a2b00@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf7a2b00.h"
const BSFixedString & ClassTypeLeaf7a2b00::QClassType()
{
    static BSFixedString typeString("Direct Control");
    return typeString;
}
