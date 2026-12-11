// Near miss: 54.93% | register-schedule
// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e6610 SkyrimVM::LoadLOSRegistrations
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "include/9e6610/SkyrimVM_9e6610.h"

// Restores the queued line-of-sight checks and keeps their handles persistent.
bool SkyrimVM::LoadLOSRegistrations(const HandleReader& a_handles, const LoadStorage& a_storage)
{
    BSAutoLock<BSSpinLock> guard(queuedLOSEventCheckLock);
    std::uint32_t count = 0;
    bool ok = a_storage.ReadWord(count) == 0;
    VMHandle handle = handlePolicy.EmptyHandle();
    std::uint32_t viewer = 0;
    std::uint32_t target = 0;
    for (std::uint32_t i = 0; i < count && ok; ++i) {
        std::uint8_t type;
        std::uint8_t previous;
        ok = a_handles.ReadHandle(a_storage, handle) &&
             SkyrimScript::ReadFormIDFromSave(a_storage, viewer) &&
             SkyrimScript::ReadFormIDFromSave(a_storage, target) &&
             a_storage.ReadWord(type) == 0 &&
             type < static_cast<std::uint8_t>(LOSEventData::EventType::kTotal) &&
             a_storage.ReadWord(previous) == 0 &&
             previous < static_cast<std::uint8_t>(LOSEventData::PreviousLOS::kTotal);
        if (ok) {
            BSTSmartPointer<LOSEventData> event(
                new LOSEventData(handle, viewer, target, static_cast<LOSEventData::EventType>(type)));
            event->lastLOSCheckResult = static_cast<LOSEventData::PreviousLOS>(previous);
            queuedLOSEventChecks.Add(event);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}
