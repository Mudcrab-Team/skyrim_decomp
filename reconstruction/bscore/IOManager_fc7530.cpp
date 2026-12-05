// Source exposure: mixed (pinned image listing and cited public symbols).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xfc7530 IOManager::Functionfc7530
// CI hash: 0xfc7530 ?Functionfc7530@IOManager@@QEAA_NPEAVBSTask@@@Z
#include "IOManager_fc7530.h"

bool IOManager::Functionfc7530(BSTask* a_task)
{
    for (std::uint32_t i = 0; i < bucketCount; ++i)
    {
        TaskBucket* bucket = buckets[i];
        bool removed;
        {
            BSSpinLockGuard guard(&bucket->lock);
            removed = bucket->Function19cdb0()->Function19d160(a_task);
        }
        if (removed)
        {
            Unk_02();
            return true;
        }
    }
    return false;
}
