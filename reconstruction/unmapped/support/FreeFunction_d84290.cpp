// Source exposure: mixed (community headers through GHashSetBase_d559e0.h; the pinned image listing).
// Code origin: the compared SetRawCapacity body is instantiated from unmapped/support/GHashSetBase_d559e0.h; the string key and hash types are original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd84290 Table_d84290::SetRawCapacity
// Adapted bodies: Table_d84290::SetRawCapacity, instantiated from unmapped/support/GHashSetBase_d559e0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); that header lists the lines.
#include "FreeFunction_d84290.h"

// Resizes the case-insensitive string hash set, rehashing all occupied entries into a newly allocated bucket table.
template void Table_d84290::SetRawCapacity(void* a_memAddr, UPInt a_newSize);
