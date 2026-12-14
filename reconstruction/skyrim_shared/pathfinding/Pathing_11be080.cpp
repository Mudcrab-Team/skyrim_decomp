// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x11be010 (reconstruction/skyrim_shared/pathfinding/Pathing_11be010.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// 0x11be080 Pathing::Function11be080
// CI hash: 0x11be080 ?Function11be080@Pathing@@QEAA_NAEBUPoint3@@M@Z
// Adapted bodies: none

#include "Pathing_11be080.h"

// Runs a visitor query around a point and radius, returning the visitor's flag.
bool Pathing::Function11be080(const Point3& a_point, float a_radius)
{
	Visitor visitor(a_point, a_radius);
	VisitCells(&VisitCallback, a_point, a_radius, &visitor);
	return visitor.result;
}
