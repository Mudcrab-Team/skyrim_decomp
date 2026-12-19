// Source exposure: mixed (pinned image listing; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7bb0 StackCallbackArchive::SaveCallbacks
// Adapted bodies: the queue lock release in the header is similar to BSSpinLock::Unlock in CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "StackCallbackArchive_9e7bb0.h"

// Writes the number of queued callbacks, then saves each callback under the queue lock.
bool StackCallbackArchive::SaveCallbacks(VMStorage& a_storage, CallbackList& a_callbacks)
{
    ForEachCounter counter;
    a_callbacks.ForEach(counter);
    bool result = a_storage.Write(counter.count) == 0;
    if (result) {
        SaveCallbacksFunctor saver(a_storage);
        a_callbacks.ForEach(saver);
        result = saver.success;
    }
    return result;
}
