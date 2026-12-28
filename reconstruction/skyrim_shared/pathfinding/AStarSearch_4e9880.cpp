// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there).
// Code origin: adapted from the cited body of momusdigital/fnv_decomp and corrected to the pinned image listing, in the templates of AStarSearch_4e9880.h; this file only instantiates them.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathsmootherpov.cpp:3826
// AddStartNode, GetOrCreateAStarNode, CREATE_ASTARNODE_RESULT: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in AStarSearch_4eb4a0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4e5e10 AStarSearch<ParentSpaceNode, TeleportLink, 1>::AddNode
// CI hash: 0x4e5e10 ?AddNode@?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@QEAAPEAV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@_KAEBUParentSpaceNode@@MM@Z
// 0x4e5fa0 AStarSearch<ParentSpaceNode, TeleportLink, 1>::AddStartNode
// CI hash: 0x4e5fa0 ?AddStartNode@?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@QEAAPEAV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@_KAEBUParentSpaceNode@@M@Z
// 0x4e6140 AStarSearch<ParentSpaceNode, TeleportLink, 1>::AddStartNode
// CI hash: 0x4e6140 ?AddStartNode@?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@QEAAPEAV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@_KAEBUParentSpaceNode@@MM@Z
// 0x4e9880 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AddNode
// CI hash: 0x4e9880 ?AddNode@?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@QEAAPEAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@_KAEBUBSFastNavmeshTriLocation@@MM@Z
// 0x4e9a60 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AddStartNode
// CI hash: 0x4e9a60 ?AddStartNode@?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@QEAAPEAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@_KAEBUBSFastNavmeshTriLocation@@M@Z
// 0x4e9c40 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AddStartNode
// CI hash: 0x4e9c40 ?AddStartNode@?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@QEAAPEAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@_KAEBUBSFastNavmeshTriLocation@@MM@Z
// 0x4ec040 AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AddNode
// CI hash: 0x4ec040 ?AddNode@?$AStarSearch@UBSFastNavmeshTriLocation@@PEAX$02@@QEAAPEAV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@_KAEBUBSFastNavmeshTriLocation@@MM@Z
// 0x4ec220 AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AddStartNode
// CI hash: 0x4ec220 ?AddStartNode@?$AStarSearch@UBSFastNavmeshTriLocation@@PEAX$02@@QEAAPEAV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@_KAEBUBSFastNavmeshTriLocation@@M@Z
// 0x4ec400 AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AddStartNode
// CI hash: 0x4ec400 ?AddStartNode@?$AStarSearch@UBSFastNavmeshTriLocation@@PEAX$02@@QEAAPEAV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@_KAEBUBSFastNavmeshTriLocation@@MM@Z
// Adapted bodies: AddNode, whose switch over the results follows the AddStartNode of momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathsmootherpov.cpp:3826: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "AStarSearch_4e9880.h"

// The search between cells.
template AStarNode<ParentSpaceNode, TeleportLink>* AStarSearch<ParentSpaceNode, TeleportLink, 1>::AddNode(std::uint64_t a_key, const ParentSpaceNode& a_nodeData, float a_cost, float a_heuristic);
template AStarNode<ParentSpaceNode, TeleportLink>* AStarSearch<ParentSpaceNode, TeleportLink, 1>::AddStartNode(std::uint64_t a_key, const ParentSpaceNode& a_nodeData, float a_heuristic);
template AStarNode<ParentSpaceNode, TeleportLink>* AStarSearch<ParentSpaceNode, TeleportLink, 1>::AddStartNode(std::uint64_t a_key, const ParentSpaceNode& a_nodeData, float a_cost, float a_heuristic);

// The search over navmesh triangles that remembers the edges it crossed.
template AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>* AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AddNode(std::uint64_t a_key, const BSFastNavmeshTriLocation& a_nodeData, float a_cost, float a_heuristic);
template AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>* AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AddStartNode(std::uint64_t a_key, const BSFastNavmeshTriLocation& a_nodeData, float a_heuristic);
template AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>* AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AddStartNode(std::uint64_t a_key, const BSFastNavmeshTriLocation& a_nodeData, float a_cost, float a_heuristic);

// The search over navmesh triangles without edges.
template AStarNode<BSFastNavmeshTriLocation, void*>* AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AddNode(std::uint64_t a_key, const BSFastNavmeshTriLocation& a_nodeData, float a_cost, float a_heuristic);
template AStarNode<BSFastNavmeshTriLocation, void*>* AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AddStartNode(std::uint64_t a_key, const BSFastNavmeshTriLocation& a_nodeData, float a_heuristic);
template AStarNode<BSFastNavmeshTriLocation, void*>* AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AddStartNode(std::uint64_t a_key, const BSFastNavmeshTriLocation& a_nodeData, float a_cost, float a_heuristic);
