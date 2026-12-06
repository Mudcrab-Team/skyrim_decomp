// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x875840 CombatBehaviorTreeLinkNode::Enter
// CI hash: 0x875840 ?Enter@CombatBehaviorTreeLinkNode@@QEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none
#include "CombatBehaviorTreeLinkNode_875840.h"

// Looks up the linked behavior tree by name and descends into its root node,
// or marks the thread status as 1 and ascends if the tree or root is missing.
void CombatBehaviorTreeLinkNode::Enter(CombatBehaviorThread* a_thread)
{
    CombatBehaviorTree* tree = CombatBehaviorTreeManager::GetSingleton()->FindTree(linkName);
    if (tree != nullptr && tree->root != nullptr) {
        a_thread->Descend(tree->root);
        return;
    }

    a_thread->status = 1;
    a_thread->Ascend();
}
