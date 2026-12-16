// Source exposure: mixed (pinned image listing; community lock declarations).
// Code origin: original reconstruction from the pinned image listing
// CombatTargetLocationSearch, unk10, unk70, Sub199fa0: GUESS(low); shapes read from the listing
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x859fe0 CombatTargetLocationSearch::Function859fe0
#include "CombatTargetLocationSearch_859fe0.h"

void CombatTargetLocationSearch::Function859fe0()
{
    BSSpinLock* lock;
    Sub199fa0(&lock, &unk70);
    unk10 = nullptr;
    if (lock) {
        lock->Unlock();
    }
}
