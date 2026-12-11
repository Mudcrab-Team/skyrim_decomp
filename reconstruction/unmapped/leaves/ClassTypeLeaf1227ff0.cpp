// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the string literal has the length and checksum of the data the target code refers to.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x1227ff0 ClassTypeLeaf1227ff0::QClassType
// CI hash: 0x1227ff0 ?QClassType@ClassTypeLeaf1227ff0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf1227ff0.h"
const BSFixedString & ClassTypeLeaf1227ff0::QClassType()
{
    static BSFixedString typeString("Path Follower Flight");
    return typeString;
}
