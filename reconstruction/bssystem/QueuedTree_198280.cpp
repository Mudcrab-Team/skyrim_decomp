// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x198280 QueuedTree::ctor
// 0x198570 QueuedTree::InitializeSkinnedTree
// 0x1985c0 QueuedTree::AddTreeToManager
// CI hash: 0x198280 ??0QueuedTree@@QEAA@V?$BSPointerHandle@VTESObjectREFR@@@@I@Z
// CI hash: 0x198570 ?InitializeSkinnedTree@QueuedTree@@QEAAXPEAVNiAVObject@@@Z
// CI hash: 0x1985c0 ?AddTreeToManager@QueuedTree@@QEAAXPEAVNiAVObject@@@Z
#include "QueuedTree_198280.h"

QueuedTree::QueuedTree(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
    QueuedReference(a_ref, a_priority)
{
}

void QueuedTree::InitializeSkinnedTree(NiAVObject* a_node)
{
    if (a_node && a_node->GetRTTI() == &g_bsTreeNodeRTTI && a_node->unk124 > 0) {
        g_unk219e5d8->Function43e4f0(a_node);
    }
}

// Hands a loaded tree node to the tree manager.
void QueuedTree::AddTreeToManager(NiAVObject* a_3d)
{
    if (!a_3d) {
        return;
    }
    if (a_3d->GetRTTI() == &g_bsTreeNodeRTTI) {
        BSTreeManager::QInstance()->AddTreeNode(a_3d);
        return;
    }
    if (a_3d->GetRTTI() == &g_niNodeRTTI) {
        BSTreeManager::QInstance()->AddNode(a_3d);
    }
}
