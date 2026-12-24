// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80)
// Adapted bodies: Function11fc6c0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2.cpp:49 (0x1424c8a80), CC0-1.0.
// 0x11fc6c0 Owner11fc6c0::Function11fc6c0
// CI hash: 0x11fc6c0 ?Function11fc6c0@Owner11fc6c0@@SA_NAEBUFlatCircle@@AEBUCircleSegment@@AEAUCircleIntersections@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "Owner11fc6c0_11fc6c0.h"

// Finds where the segment meets the flat circle, classifies the crossings by their place along the segment and returns
// whether one of them lies on it.
bool Owner11fc6c0::Function11fc6c0(const FlatCircle& a_circle, const CircleSegment& a_segment, CircleIntersections& a_hits)
{
    bool hit = Callee11fc480(a_circle, a_segment, a_hits);
    if (hit) {
        const float dx = a_segment.start.x - a_circle.center.x;
        const float dy = a_segment.start.y - a_circle.center.y;
        if (a_hits.kind == Tangent) {
            hit = a_hits.contacts[0].fraction >= kLowest && !(a_hits.contacts[0].fraction > kHighest);
            if (hit) {
                if (a_hits.contacts[0].fraction >= kNearStart && !(a_hits.contacts[0].fraction > kNearEnd))
                    a_hits.contacts[0].location = Interior;
                else
                    a_hits.contacts[0].location = Endpoint;
            } else
                a_hits.kind = NoContact;
        } else {
            bool first = a_hits.contacts[0].fraction >= kLowest && !(a_hits.contacts[0].fraction > kHighest);
            bool second = a_hits.contacts[1].fraction >= kLowest && !(a_hits.contacts[1].fraction > kHighest);
            hit = first || second;
            if (first && second) {
                a_hits.kind = TwoCrossings;
                if (a_hits.contacts[0].fraction >= kNearStart && !(a_hits.contacts[0].fraction > kNearEnd))
                    a_hits.contacts[0].location = Interior;
                else
                    a_hits.contacts[0].location = Endpoint;
                if (a_hits.contacts[1].fraction >= kNearStart && !(a_hits.contacts[1].fraction > kNearEnd))
                    a_hits.contacts[1].location = Interior;
                else
                    a_hits.contacts[1].location = Endpoint;
            } else if (first) {
                a_hits.kind = FirstOnly;
                if (a_hits.contacts[0].fraction >= kNearStart && !(a_hits.contacts[0].fraction > kNearEnd))
                    a_hits.contacts[0].location = Interior;
                else
                    a_hits.contacts[0].location = Endpoint;
            } else if (second) {
                a_hits.kind = SecondOnly;
                a_hits.contacts[0].xy[0] = a_hits.contacts[1].xy[0];
                a_hits.contacts[0].xy[1] = a_hits.contacts[1].xy[1];
                a_hits.contacts[0].fraction = a_hits.contacts[1].fraction;
                if (a_hits.contacts[0].fraction >= kNearStart && !(a_hits.contacts[0].fraction > kNearEnd))
                    a_hits.contacts[0].location = Interior;
                else
                    a_hits.contacts[0].location = Endpoint;
            } else {
                a_hits.kind = (a_segment.start.x - a_circle.center.x) * dx + dy * dy < a_circle.radius * a_circle.radius ? Enclosed : NoContact;
            }
        }
    }
    return hit;
}
