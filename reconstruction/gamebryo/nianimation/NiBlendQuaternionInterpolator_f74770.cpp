// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// 0xf74770 NiBlendQuaternionInterpolator::Functionf74770
// Adapted bodies: none
#include "NiBlendQuaternionInterpolator_f74770.h"

#include "../../bscore/AutoMemContext.h"

// Allocates a new interpolator under the 0x3F allocation context.
NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::Functionf74770()
{
    AutoMemContext context(0x3F);
    return new NiBlendQuaternionInterpolator();
}
