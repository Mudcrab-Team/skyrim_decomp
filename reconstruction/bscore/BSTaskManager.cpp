// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc2dc0 BSTaskManager::Functionfc2dc0
// CI hash: 0xfc2dc0 ?Functionfc2dc0@BSTaskManager@@UEAAXPEAVBSTask@@@Z
// 0xfc4620 BSTaskManager::dtor_deleting
// CI hash: 0xfc4620 ??_GBSTaskManager@@UEAAPEAXI@Z
// 0xfc5710 BSTaskManager::vfunc_6
// CI hash: 0xfc5710 ?vfunc_6@BSTaskManager@@UEAA_NIV?$NiPointer@VBSTask@@@@@Z
// 0xfc57d0 BSTaskManager::vfunc_7
// CI hash: 0xfc57d0 ?vfunc_7@BSTaskManager@@UEAA_NV?$NiPointer@VBSTask@@@@@Z
// Adapted bodies: none
#include "BSTaskManager.h"

#include "MemoryManager.h"

namespace {
inline void FreeBufferfc4620(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}
}  // namespace

void BSTaskManager::Functionfc2dc0(BSTask* a_task)
{
    a_task->taskState = 4;
    a_task->Unk_02();
    a_task->taskState = 5;
    // memory barrier: ensure completed task state is visible to waiting threads before removing the task
    _mm_mfence();
    Functionfc2d40(a_task);
}

// The constructor is not compared: it makes this unit emit the vftable and the deleting destructor.
BSTaskManager::BSTaskManager() {}

BSTaskManager::~BSTaskManager()
{
    for (std::uint32_t i = 0; i < threadCount; ++i) {
        threads[i]->Functionce4190();
        delete threads[i];
    }
    FreeBufferfc4620(threads);
    FreeBufferfc4620(unkB0);
}

bool BSTaskManager::vfunc_6(std::uint32_t a_index, NiPointer<BSTask> a_task)
{
    BSAutoLockfc5710 guard(spinLock);
    return GetOrCreateThreadValue()->Functionfc5870(a_index, a_task);
}

bool BSTaskManager::vfunc_7(NiPointer<BSTask> a_task)
{
    bool found = false;
    for (std::uint32_t i = 0; i < count && !found; ++i) {
        found = vfunc_6(i, a_task);
    }
    return found;
}
