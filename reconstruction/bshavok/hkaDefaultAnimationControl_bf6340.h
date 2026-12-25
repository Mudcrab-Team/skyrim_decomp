// Source exposure: mixed (the pinned image listing and its run-time type information; through hkaAnimationControl_bf5d80.h, hkaDefaultAnimationControlMapperData_bf6700.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaDefaultAnimationControl: EXE_RTTI STANDIN; only what these functions need is declared
// SetMapper, unk58, mapperData: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaAnimationControl_bf5d80.h"
#include "hkaDefaultAnimationControlMapperData_bf6700.h"

class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    void SetMapper(const hkaSkeletonMapper* a_mapper);

    std::uint8_t                          unk58[0x60];  // 58
    hkaDefaultAnimationControlMapperData* mapperData;   // B8
};
