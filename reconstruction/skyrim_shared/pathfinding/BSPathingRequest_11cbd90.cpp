// Source exposure: mixed (pinned image listing; CrashLogger PDB names/layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x11cbd90 BSPathingRequest::Func4_1410B9CA0
// Adapted bodies: none
#include "BSPathingRequest_11cbd90.h"

// ReadDefaultParameters: GUESS(low); direct call with (visitor, &defaultParameters) argument order
void ReadDefaultParameters(PathingVisitor* a_visitor, BSTSmartPointer_IMovementParameters* a_params);

// Reads pathing request fields from the visitor in a fixed order.
void BSPathingRequest::Func4_1410B9CA0(PathingVisitor* a_visitor)
{
	start.Read(a_visitor);
	goal.Read(a_visitor);
	restrictions.Read(a_visitor);
	searchParameters.Read(a_visitor);
	actorAttributes.Read(a_visitor);
	ReadDefaultParameters(a_visitor, &defaultParameters);
	movementActorAvoidanceParameters.Read(a_visitor);
}
