// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x1888b0 (unmapped/support/Obj1888b0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// Adapted bodies: ReadGuard188780 constructor and destructor, Obj188780::Begin and End, treated as adapted: shaped like BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard and BSTArray::begin and BSTArray::end (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:114, src/RE/B/BSAtomic.cpp:120, include/RE/B/BSTArray.h:489, include/RE/B/BSTArray.h:493, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x188780 Obj188780::HasAliasFlag6
#include "Obj188780.h"

// Checks under a read lock whether any alias instance has bit 6 set in flags1C.
bool Obj188780::HasAliasFlag6()
{
    ReadGuard188780 guard(lock);
    bool found = false;
    for (Instance188780** it = Begin(), **end = End(); it != end; ++it) {
        Instance188780* item = *it;
        if (item && item->alias) {
            found = ((item->alias->flags1C >> 2) & 1) != 0;
            if (found) {
                break;
            }
        }
    }
    return found;
}
