// Source exposure: mixed (pinned image listing and cited public symbols).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xfc2aa0 BSTaskManager::~BSTaskManager
// CI hash: 0xfc2aa0 ??1BSTaskManager@@UEAA@XZ
#include "BSTaskManager_fc2aa0.h"

BSTaskManager::~BSTaskManager()
{
    for (std::uint32_t i = 0; i < threadCount; ++i)
    {
        threads[i]->Functionce4190();
        delete threads[i];
    }

    DeallocateBlock(threads);
    DeallocateBlock(unkB0);
}
