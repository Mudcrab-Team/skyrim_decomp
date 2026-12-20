// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; string literal from the pinned image.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x7a78d0 ClassTypeLeaf7a78d0::QClassType
// CI hash: 0x7a78d0 ?QClassType@ClassTypeLeaf7a78d0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf7a78d0.h"
const BSFixedString & ClassTypeLeaf7a78d0::QClassType()
{
    static BSFixedString typeString("Planner Direct Control");
    return typeString;
}
