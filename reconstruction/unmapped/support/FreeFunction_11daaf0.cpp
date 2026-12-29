// Source exposure: mixed (names and code from the sibling decompilation momusdigital/f4_decomp; merged units of this project; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11daaf0 Function11daaf0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_0_f2.cpp:164
// Adapted bodies: Function11daaf0, from the sibling file above of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// bestParameter, bestDistance, bestPoint, step, previous, nextT, span, i, next, hit, fraction, hitDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// firstStep, previousT: GUESS(low); names chosen here
#include "FreeFunction_11daaf0.h"

// Walks a curve piece from a starting parameter in equal steps and keeps the hit of the test with the smallest distance.
void Function11daaf0(const HermiteSegment_11da7e0* segment, CurveTest_11da7e0 test, void* context, float start,
                     std::uint32_t stepCount, float& parameter, NiPoint3& point, float& distance)
{
    float bestParameter = -1.0f;
    float bestDistance = FLT_MAX;
    NiPoint3 bestPoint = segment->origin;

    if (stepCount < 1) {
        stepCount = 1;
    }
    if (stepCount > kMaxSteps_11daaf0) {
        stepCount = kMaxSteps_11daaf0;
    }
    const float step = 1.0f / static_cast<float>(stepCount);

    // The search starts inside a step, so the first stretch is only what is left of that step.
    const std::uint32_t firstStep = static_cast<std::uint32_t>(start / step);
    float previousT = start;
    NiPoint3 previous;
    segment->Function11b6510(previousT, previous);
    float nextT = (static_cast<float>(firstStep) + 1.0f) * step;
    float span = nextT - previousT;

    for (std::uint32_t i = firstStep; i < stepCount; ++i) {
        NiPoint3 next;
        segment->Function11b6510(nextT, next);

        // The test gives the point it hit on the line between the two curve points, and how far along that line it is.
        NiPoint3 hit = previous;
        float fraction = 0.0f;
        float hitDistance = 0.0f;
        if (test(context, previous, next, hit, hitDistance, fraction) && hitDistance < bestDistance) {
            bestDistance = hitDistance;
            bestParameter = previousT + fraction * span;
            bestPoint = hit;
        }

        previous = next;
        previousT = nextT;
        span = step;
        nextT += step;
        // Keeps the parameter on the curve, from 0 to 1. It only grows here, so only the upper end is ever reached.
        if (nextT > 1.0f) {
            nextT = 1.0f;
        } else if (nextT < 0.0f) {
            nextT = 0.0f;
        }
    }

    parameter = bestParameter;
    point = bestPoint;
    distance = bestDistance;
}
