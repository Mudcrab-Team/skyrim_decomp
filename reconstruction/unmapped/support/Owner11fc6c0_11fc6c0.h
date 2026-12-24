// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80)
// Adapted bodies: Function11fc6c0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80), CC0-1.0.
// CirclePoint, FlatCircle, CircleSegment, IntersectionKind, NoContact, SecondOnly, FirstOnly, Tangent, TwoCrossings, Enclosed, SegmentLocation, Unclassified, Interior, Endpoint, CircleContact, CircleIntersections, center, radius, start, end, location, xy, fraction, kind, contacts, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner11fc6c0, Function11fc6c0, Callee11fc480, a_circle, a_segment, a_hits, hit, first, second, dx, dy, kLowest, kHighest, kNearStart, kNearEnd: GUESS(low)
#pragma once

#include <cstdint>

// The limits of the fraction along the segment: inside them a crossing counts, inside the near ones it is interior.
constexpr float kLowest = -0.001f;
constexpr float kHighest = 1.001f;
constexpr float kNearStart = 0.001f;
constexpr float kNearEnd = 0.999f;

struct CirclePoint
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct FlatCircle
{
    CirclePoint center;  // 00
    float       radius;  // 0C
};

struct CircleSegment
{
    CirclePoint start;  // 00
    CirclePoint end;    // 0C
};

enum IntersectionKind
{
    NoContact,
    SecondOnly,
    FirstOnly,
    Tangent,
    TwoCrossings,
    Enclosed
};

enum SegmentLocation
{
    Unclassified,
    Interior,
    Endpoint
};

struct CircleContact
{
    SegmentLocation location;  // 00
    float           xy[2];     // 04
    float           fraction;  // 0C
};

struct CircleIntersections
{
    IntersectionKind kind;         // 00
    CircleContact    contacts[2];  // 04
};

class Owner11fc6c0
{
public:
    // Finds where the segment meets the flat circle, classifies the crossings by their place along the segment and returns
    // whether one of them lies on it.
    static bool Function11fc6c0(const FlatCircle& a_circle, const CircleSegment& a_segment, CircleIntersections& a_hits);  // compared: 0x11fc6c0

    // Not reconstructed here; guess: computes the crossings of the segment's line with the circle.
    static bool Callee11fc480(const FlatCircle& a_circle, const CircleSegment& a_segment, CircleIntersections& a_hits);
};
