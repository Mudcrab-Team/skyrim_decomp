// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the NiPointer destructor in the header follows the sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc4620 BSTaskManager::dtor_deleting
// CI hash: 0xfc4620 ??_GBSTaskManager@@UEAAPEAXI@Z
// 0xfc5710 BSTaskManager::vfunc_6
// CI hash: 0xfc5710 ?vfunc_6@BSTaskManager@@UEAA_NIV?$NiPointer@VBSTask@@@@@Z
// Adapted bodies: NiPointer::~NiPointer (momusdigital/f3_decomp@f5bac1b5, CC0-1.0), in the header
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18770
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "BSTaskManager.h"

#include "MemoryManager.h"

namespace {
// noexcept: a deallocation helper does not throw, as the C++ standard requires of operator delete.
inline void FreeBufferfc4620(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}
}  // namespace

// Guess: the class has a constructor of its own; its body is not recovered and is empty here.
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
