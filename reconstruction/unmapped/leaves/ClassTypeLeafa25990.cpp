// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0xa25990 ClassTypeLeafa25990::QClassType
// CI hash: 0xa25990 ?QClassType@ClassTypeLeafa25990@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeafa25990.h"
const BSFixedString & ClassTypeLeafa25990::QClassType()
{
    static BSFixedString typeString("No support for Amiibos!");
    return typeString;
}
