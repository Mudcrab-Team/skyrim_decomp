// Source exposure: mixed (community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing.
// 0x453620 SizedArray453620<ObjectListItem>::SetSize
// CI hash: 0x453620 ?SetSize@?$SizedArray453620@VObjectListItem@@@@QEAA_NI@Z
// Adapted bodies: none
#include "SizedArray453620.h"

// Changes the number of elements: destroys the ones too many or makes new ones, and grows the block when it is too small.
template bool SizedArray453620<ObjectListItem>::SetSize(std::uint32_t a_size);
