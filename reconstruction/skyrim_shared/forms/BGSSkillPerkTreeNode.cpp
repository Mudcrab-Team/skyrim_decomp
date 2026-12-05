// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by claude-sonnet-5-5; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x446920 BGSSkillPerkTreeNode::BGSSkillPerkTreeNode
// 0x446e50 BGSSkillPerkTreeNode::~BGSSkillPerkTreeNode
// Adapted bodies: none
#include "BGSSkillPerkTreeNode.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the deleting
// destructor that is compared.
BGSSkillPerkTreeNode::BGSSkillPerkTreeNode()
{
}

BGSSkillPerkTreeNode::BGSSkillPerkTreeNode(std::uint32_t a_index, void* a_av)
    : unknown08(a_index)
    , unknown40(0)
    , unknown48(1)
    , unknown50(0)
    , unknown58(a_av)
    , unknown60(0)
{
}
