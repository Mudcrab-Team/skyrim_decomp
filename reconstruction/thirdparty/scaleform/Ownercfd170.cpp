// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only. Stamped as a twin of matched 0xcfc990 (thirdparty/scaleform/GString_cfc990): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0xcfd170 Ownercfd170::Ownercfd170
#include "Ownercfd170.h"

// Starts from the shared empty descriptor; a non-null text is then assigned.
Ownercfd170::Ownercfd170(const char* a_rhs)
{
    pData = &NullData;
    NullData.AddRef();
    if (a_rhs) {
        *this = a_rhs;
    }
}
