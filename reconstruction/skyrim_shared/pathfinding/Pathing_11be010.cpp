// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11be010 Pathing::Function11be010
// CI hash: 0x11be010 ?Function11be010@Pathing@@QEAA_NAEBUPoint3@@M@Z
// Adapted bodies: none

#include "Pathing_11be010.h"

namespace
{
	struct VisitorBase
	{
		virtual ~VisitorBase() {}
	};

	struct Visitor : VisitorBase
	{
		Point3 point;
		float  radius;
		bool   result;

		Visitor(const Point3& a_point, float a_radius) :
			point(a_point),
			radius(a_radius),
			result(true)
		{
		}

		~Visitor() override {}
	};
	static_assert(offsetof(Visitor, point) == 0x08, "Visitor::point offset");
	static_assert(offsetof(Visitor, radius) == 0x14, "Visitor::radius offset");
	static_assert(offsetof(Visitor, result) == 0x18, "Visitor::result offset");
}

extern void VisitCallback();
extern void VisitCells(void (*a_callback)(), const Point3& a_point, float a_radius, VisitorBase* a_visitor);

// Runs a visitor query around a point and radius, returning the visitor's flag.
bool Pathing::Function11be010(const Point3& a_point, float a_radius)
{
	Visitor visitor(a_point, a_radius);
	VisitCells(&VisitCallback, a_point, a_radius, &visitor);
	return visitor.result;
}
