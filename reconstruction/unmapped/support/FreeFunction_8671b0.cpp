// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8671b0 Function8671b0
// CI hash: 0x8671b0 ?Function8671b0@@YAPEAXPEAXPEAUPoint_8671b0@@PEAVObject_8671b0@@MMHE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_f_o2.cpp:7
// Adapted bodies: Function8671b0, from src/f4staging/f4blk_1410a0000_f_o2.cpp (0x1410af210) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_8671b0.h"

// guess: aims a shot. Fills a point through Function866d90, has slot 86 of a_object fill another, passes these and a copy of the target point to Function8672d0 and returns a_result.
void* Function8671b0(void* a_result, Point_8671b0* a_target, Object_8671b0* a_object, float a_value1, float a_value2,
                     int a_mode, std::uint8_t a_flag)
{
    Point_8671b0 point1;
    Point_8671b0 point2;
    Point_8671b0 point3;
    Function866d90(&point1, a_object, a_mode, a_value1);
    point2.number00 = 0.0f;
    point2.number04 = 0.0f;
    point2.number08 = 0.0f;
    a_object->Unk_86(&point2);
    point3 = point2;
    point2 = point1;
    point1 = *a_target;
    Function8672d0(a_result, &point1, &point2, &point3, a_value1, a_value2, a_flag);
    return a_result;
}
