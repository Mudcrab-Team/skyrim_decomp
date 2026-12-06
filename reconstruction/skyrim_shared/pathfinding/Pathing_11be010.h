// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Pathing, Function11be010, Point3, Visitor, VisitCallback, VisitCells: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3
{
	Point3() = default;
	Point3(const Point3& a_other) :
		x(a_other.x),
		y(a_other.y),
		z(a_other.z)
	{
	}

	float x;
	float y;
	float z;
};
static_assert(sizeof(Point3) == 0x0C, "Point3 size");

class Pathing
{
public:
	bool Function11be010(const Point3& a_point, float a_radius);
};
