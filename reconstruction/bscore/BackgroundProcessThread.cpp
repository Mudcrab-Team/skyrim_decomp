// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x194d80 BackgroundProcessThread::~BackgroundProcessThread
// CI hash: 0x194d80 ??1BackgroundProcessThread@@UEAA@XZ
// 0x19be90 BackgroundProcessThread::dtor_deleting
// CI hash: 0x19be90 ??_GBackgroundProcessThread@@UEAAPEAXI@Z
#include "BackgroundProcessThread.h"
#include "bscore/AutoMemContext.h"

// The constructor is not compared: it makes this unit emit the vftable and the deleting destructor.
BackgroundProcessThread::BackgroundProcessThread() {}

BackgroundProcessThread::~BackgroundProcessThread()
{
    AutoMemContext memContext(0x59);
    delete unk70;
}
