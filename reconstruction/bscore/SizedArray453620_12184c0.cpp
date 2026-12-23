// Source exposure: mixed (community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stamped as a twin of 0x453620 (reconstruction/bscore/SizedArray453620.cpp, same change): source copied, element type replaced.
// 0x12184c0 SizedArray453620<MovementMessageWarpToLocation12184c0>::SetSize
// CI hash: 0x12184c0 ?SetSize@?$SizedArray453620@VMovementMessageWarpToLocation12184c0@@@@QEAA_NI@Z
// Adapted bodies: the compared body, a template in the header of its twin 0x453620 (reconstruction/bscore/SizedArray453620.h).
#include "SizedArray453620_12184c0.h"

// Changes the number of elements: destroys the ones too many or makes new ones, and grows the block when it is too small.
template bool SizedArray453620<MovementMessageWarpToLocation12184c0>::SetSize(std::uint32_t a_size);
