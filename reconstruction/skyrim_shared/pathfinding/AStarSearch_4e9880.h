// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, skyrim_shared/pathfinding/AStarSearch_4e5300.h and skyrim_shared/pathfinding/AStarSearch_4e8990.h, labelled there; member names of the CrashLogger PDB through the second).
// Code origin: adapted from the cited body of momusdigital/fnv_decomp and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathsmootherpov.cpp:3826
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:279 resembles AStarSearch::GetOrCreateAStarNode (found by the origin check; not opened, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1263 resembles AStarSearch::AddNode (found by the origin check; not opened, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_a_f2_mnipoint3math-nipoint3ops.cpp:154 resembles AStarSearch::AddStartNode (found by the origin check; not opened, nothing was adapted from it; CC0-1.0)
// CREATE_ASTARNODE_RESULT, CREATE_ASTARNODE_RESULT_ASTAR_CREATED_NEW_NODE, CREATE_ASTARNODE_RESULT_ASTAR_MUST_SET_LINKDATA, CREATE_ASTARNODE_RESULT_ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in AStarSearch_4eb4a0.h
// AStarNodeCreator, NewNode, heap, nodeData, a_heap, node, previous: GUESS(low)
// AStarSearch, AStarNode, AStarQueue, Node, T, Link, N, Creator, GetOrCreateAStarNode, AddStartNode, Unlink, Insert, fCost, fHeuristic, iKey, nodeHeap, nodeMap, searchQueue, startNode, a_key, a_cost, a_heuristic, a_nodeData, a_creator, a_node, BSFastNavmeshTriLocation: from skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there
// AddNode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in AStarSearch_4eb4a0.h
// ParentSpaceNode, TeleportLink, BSFastNavmeshEdgeHandle: from skyrim_shared/pathfinding/AStarSearch_4e5300.h and skyrim_shared/pathfinding/AStarSearch_4e8990.h, labelled there; AStarNodeHeap, Allocate: from AStarNodeHeap_4e57f0.h; GetAt: from bscore/BSTHashMap_4cb340.h; SetAtImpl, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h; labelled there
// Adapted bodies: AddNode, whose switch over the results follows AddStartNode in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathsmootherpov.cpp:3826 (CC0-1.0)
#pragma once

#include <new>

#include "AStarSearch_4e5300.h"
#include "AStarSearch_4e8990.h"
#include "AStarSearch_4eb4a0.h"

static_assert(sizeof(AStarNode<ParentSpaceNode, TeleportLink>) == 0x58, "size of a node between cells");
static_assert(sizeof(AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>) == 0x60, "size of a node with an edge");
static_assert(sizeof(AStarNode<BSFastNavmeshTriLocation, void*>) == 0x50, "size of a node without an edge");

// Makes the node of a place that the search has not met before.
template <class T, class Link>
class AStarNodeCreator
{
public:
    // Remembers where nodes come from and the data of the next one.
    AStarNodeCreator(AStarNodeHeap<T, Link, 512>& a_heap, const T& a_nodeData) :
        heap(a_heap),
        nodeData(a_nodeData)
    {
    }

    // Makes a node with the given data in the heap.
    // NOTE: original copies the data before it asks the heap for room, hence by value.
    static AStarNode<T, Link>* NewNode(AStarNodeHeap<T, Link, 512>& a_heap, T a_nodeData)
    {
        return ::new (a_heap.Allocate()) AStarNode<T, Link>(a_nodeData);
    }

    // Makes the node.
    AStarNode<T, Link>* operator()() const { return NewNode(heap, nodeData); }

    AStarNodeHeap<T, Link, 512>& heap;      // 00
    const T&                     nodeData;  // 08
};

// Looks the key up. A known node is only touched when the new cost is lower: it leaves its list and takes the cost.
template <class T, class Link, int N>
template <class Creator>
inline CREATE_ASTARNODE_RESULT AStarSearch<T, Link, N>::GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, const Creator& a_creator, Node*& a_node)
{
    if (nodeMap.GetAt(a_key, a_node)) {
        if (a_cost >= a_node->fCost) {
            return CREATE_ASTARNODE_RESULT_ASTAR_OLD_COST_IS_BETTER;
        }
        a_node->Unlink();
        a_node->fCost = a_cost;
        return CREATE_ASTARNODE_RESULT_ASTAR_MUST_SET_LINKDATA;
    }
    a_node = a_creator();
    a_node->iKey = a_key;
    a_node->fCost = a_cost;
    NoOpPreviousValueFunctor previous;
    nodeMap.SetAtImpl(a_key, a_node, previous);
    return CREATE_ASTARNODE_RESULT_ASTAR_CREATED_NEW_NODE;
}

// Looks the key up; a new node is made in the heap of the search.
template <class T, class Link, int N>
inline CREATE_ASTARNODE_RESULT AStarSearch<T, Link, N>::GetOrCreateAStarNode(std::uint64_t a_key, const T& a_nodeData, float a_cost, Node*& a_node)
{
    return GetOrCreateAStarNode(a_key, a_cost, AStarNodeCreator<T, Link>(nodeHeap, a_nodeData), a_node);
}

// Queues a new node. One that got a lower cost is given back without being queued again, as its caller sets the link.
// A result that is none of the three hands out no node either, so a caller never gets one that was not set up; the sibling's body named above answers the same way.
template <class T, class Link, int N>
typename AStarSearch<T, Link, N>::Node* AStarSearch<T, Link, N>::AddNode(std::uint64_t a_key, const T& a_nodeData, float a_cost, float a_heuristic)
{
    Node* node;
    switch (GetOrCreateAStarNode(a_key, a_nodeData, a_cost, node)) {
    case CREATE_ASTARNODE_RESULT_ASTAR_CREATED_NEW_NODE:
        node->fHeuristic = a_heuristic;
        searchQueue.Insert(node);
        break;
    case CREATE_ASTARNODE_RESULT_ASTAR_MUST_SET_LINKDATA:
        break;
    case CREATE_ASTARNODE_RESULT_ASTAR_OLD_COST_IS_BETTER:
        node = nullptr;
        break;
    default:
        node = nullptr;
        break;
    }
    return node;
}

// Adds a start node that already has a cost.
template <class T, class Link, int N>
typename AStarSearch<T, Link, N>::Node* AStarSearch<T, Link, N>::AddStartNode(std::uint64_t a_key, const T& a_nodeData, float a_cost, float a_heuristic)
{
    Node* const node = AddNode(a_key, a_nodeData, a_cost, a_heuristic);
    if (!startNode) {
        startNode = node;
    }
    return node;
}

// Adds a start node without a cost.
template <class T, class Link, int N>
typename AStarSearch<T, Link, N>::Node* AStarSearch<T, Link, N>::AddStartNode(std::uint64_t a_key, const T& a_nodeData, float a_heuristic)
{
    return AddStartNode(a_key, a_nodeData, 0.0f, a_heuristic);
}
