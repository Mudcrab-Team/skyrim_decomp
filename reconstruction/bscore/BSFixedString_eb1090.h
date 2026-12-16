// Source exposure: mixed (local binary analysis and community headers).
// Code origin: original reconstruction; community inline implementations were inspected.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry: GUESS(low); pointer storage at offset zero
// BSFixedString::Functioneb1090: GUESS(low); operation and target ownership are provisional
// ReleasePoolEntry: GUESS(low) STANDIN; the callee at 0xeb2360 is unnamed in the image.
#pragma once

class BSFixedString
{
public:
    BSFixedString& Functioneb1090(BSFixedString& a_rhs);
    const char* entry;
};
static_assert(sizeof(BSFixedString) == 8, "pointer storage");

void ReleasePoolEntry(BSFixedString& a_string);
