// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of unmapped/support/List6b7650.h, bscore/BSTArray_3aa130.h, bscore/BSTArray_4e9760.h, bscore/BSTSmartPointer.h, unmapped/support/FreeFunction_4dd310.h, bscore/BSReadWriteLock_ef20.h, labelled there; the class and function names follow the merged declaration of CellNavigation, which is not included).
// Code origin: original reconstruction from the pinned image listing; the append step is the one of the included unmapped/support/List6b7650.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4ddd90 CellNavigation_4ddd90::Update05
// 0x4dded0 CellNavigation_4ddd90::Update06
// CI hash: 0x4ddd90 ?Update05@CellNavigation_4ddd90@@QEAAXAEBQEAV?$List6b7650@VNavMeshPointer4ddd90@@VBSScrapArrayAllocator@@@@@Z
// CI hash: 0x4dded0 ?Update06@CellNavigation_4ddd90@@QEAAXAEBQEAV?$List6b7650@VNavMeshPointer4ddd90@@VBSTArrayHeapAllocator@@@@@Z
#include "CellNavigation_4ddd90.h"

// While the lock is held for reading, appends a counted pointer to each navmesh for which IsDeleted is false to
// a_list, a list in scratch storage.
void CellNavigation_4ddd90::Update05(List6b7650<NavMeshPointer4ddd90, BSScrapArrayAllocator>* const& a_list)
{
    BSReadLockGuard guard(g_lock31ecc68);
    navmeshes.ForEach(NavMeshCollector4ddd90<BSScrapArrayAllocator>{ a_list });
}

// Does the same for a list in heap storage.
void CellNavigation_4ddd90::Update06(List6b7650<NavMeshPointer4ddd90, BSTArrayHeapAllocator>* const& a_list)
{
    BSReadLockGuard guard(g_lock31ecc68);
    navmeshes.ForEach(NavMeshCollector4ddd90<BSTArrayHeapAllocator>{ a_list });
}
