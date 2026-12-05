// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x194cb0 BackgroundProcessThread::BackgroundProcessThread
// 0x194d80 BackgroundProcessThread::~BackgroundProcessThread
// 0x19be90 BackgroundProcessThread::dtor_deleting
// CI hash: 0x194cb0 ??0BackgroundProcessThread@@QEAA@I@Z
// CI hash: 0x194d80 ??1BackgroundProcessThread@@UEAA@XZ
// CI hash: 0x19be90 ??_GBackgroundProcessThread@@UEAAPEAXI@Z
#include "BackgroundProcessThread.h"
#include "bscore/AutoMemContext.h"

BackgroundProcessThread::BackgroundProcessThread(std::uint32_t a_arg1) :
    BSTaskThread(),
    unk68(0)
{
    AutoMemContext memContext(0x59);
    unk70 = new CompletedTaskQueue(6, a_arg1, 8);
}

BackgroundProcessThread::~BackgroundProcessThread()
{
    AutoMemContext memContext(0x59);
    delete unk70;
}
