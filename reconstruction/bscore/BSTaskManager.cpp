// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc4620 BSTaskManager::dtor_deleting
// CI hash: 0xfc4620 ??_GBSTaskManager@@UEAAPEAXI@Z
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
