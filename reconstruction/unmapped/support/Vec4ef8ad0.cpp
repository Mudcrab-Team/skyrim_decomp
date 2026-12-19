// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xef8ad0 Vec4ef8ad0::Functionef8ad0
// Adapted bodies: none
#include "Vec4ef8ad0.h"

#include <intrin.h>

// Returns the component-wise sum of this vector and rhs.
Vec4ef8ad0 Vec4ef8ad0::Functionef8ad0(const Vec4ef8ad0& rhs) const
{
    Vec4ef8ad0 out;
    const __m128 b = _mm_loadu_ps(&rhs.x);  // Unaligned load matches target movups instruction.
    const __m128 a = _mm_loadu_ps(&x);      // Unaligned load matches target movups instruction.
    const __m128 sum = _mm_add_ps(b, a);    // Packed add matches target addps instruction.
    _mm_storeu_ps(&out.x, sum);             // Unaligned store matches target movups instruction.
    return out;
}
