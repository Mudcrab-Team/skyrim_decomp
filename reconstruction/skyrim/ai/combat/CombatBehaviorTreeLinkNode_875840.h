// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatBehaviorTreeLinkNode, CombatBehaviorTreeLinkNode::Enter, CombatBehaviorTreeLinkNode::linkName, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTree, CombatBehaviorTree::root, CombatBehaviorTreeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeManager, CombatBehaviorTreeManager::GetSingleton, CombatBehaviorTreeManager::FindTree: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, CombatBehaviorThread::Ascend, CombatBehaviorThread::Descend, CombatBehaviorThread::status: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;
};

class CombatBehaviorTreeNode
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size");

class CombatBehaviorTree
{
public:
    std::uint64_t unk00;
    BSFixedString unk08;
    CombatBehaviorTreeNode* root;
};
static_assert(offsetof(CombatBehaviorTree, root) == 0x10, "CombatBehaviorTree::root offset");

class CombatBehaviorTreeManager
{
public:
    static CombatBehaviorTreeManager* GetSingleton();
    CombatBehaviorTree* FindTree(const BSFixedString& a_name);
};

class CombatBehaviorThread
{
public:
    void Ascend();
    void Descend(const CombatBehaviorTreeNode* a_node);

    std::uint64_t unk00[41];
    std::uint32_t status;
};
static_assert(offsetof(CombatBehaviorThread, status) == 0x148, "CombatBehaviorThread::status offset");

class CombatBehaviorTreeLinkNode : public CombatBehaviorTreeNode
{
public:
    void Enter(CombatBehaviorThread* a_thread);

    BSFixedString linkName;
};
static_assert(offsetof(CombatBehaviorTreeLinkNode, linkName) == 0x28, "CombatBehaviorTreeLinkNode::linkName offset");
static_assert(sizeof(CombatBehaviorTreeLinkNode) == 0x30, "CombatBehaviorTreeLinkNode size");
