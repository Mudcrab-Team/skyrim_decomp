// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; 2013 linker map names and community headers through the included header).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:69 (the copy constructor of BSFastNavmeshTriLocation::Tri)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:500
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_1_o2.cpp:111
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/AStarSearch.h:8 (the results of GetOrCreateAStarNode)
// AStarSearch: EXE_RTTI STANDIN; the members up to startNode, the last one that a compared function uses, and the compared functions
// CREATE_ASTARNODE_RESULT, CREATE_ASTARNODE_RESULT_ASTAR_CREATED_NEW_NODE, CREATE_ASTARNODE_RESULT_ASTAR_MUST_SET_LINKDATA, CREATE_ASTARNODE_RESULT_ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AStarQueue: SYMBOLS(tesv-2013-map); laid out as in AStarQueue_4e6670.h, whose node type is one of its own, so the two headers cannot be included together
// kBucketCount, maxFitness, buckets, nodeHeap, nodeMap, searchQueue, bestNodeSoFar, lastSearchedNode, startNode: GUESS(low); as in Pathing_4d98d0.h, which counts the eight bytes before the table to the map
// AddNode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name is that of a navmesh search in include/NavMeshSearch.h there, the body follows AddStartNode in src/fallout_shared/pathfinding/pathsmootherpov.cpp there
// GetOrCreateAStarNode, AddStartNode: GUESS(low); the tails of longer names in momusdigital/fnv_decomp@2b07cb3e include/PathSmootherPOVSearch.h
// AStarQueue::Insert, AStarNode::AStarNode, AStarNode::Unlink, unk040, Creator, a_key, a_cost, a_heuristic, a_nodeData, a_creator, a_node: GUESS(low); the bodies of Insert are those of unmapped/support/Obj4e97f0_4e97f0.cpp
// AStarNodeHeap: from AStarNodeHeap_4e57f0.h; BSTHashMap: from bscore/BSTHashMap_4cb340.h; labelled there
// BSFastNavmeshTriLocation, BSNavmeshInfo: EXE_RTTI STANDIN; the image names them as arguments of the search
// Triangle, pNavmeshInfo, usTriangle, Location, AStarNode, fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriLocation::Tri, Reverse, swap, AllocateSufficient, GetPathToNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SwapItems, a_left, a_right, a_temporary, a_itemSize: GUESS(low); named as in the merged bscore/FreeFunction_41def0.h
// a_array, a_count, a_other, a_finalNode, a_path, a_links, T, Allocator, Link, N, kUsualSteps: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared in the merged header; NiPoint3: from bsscript/Actor_6c5220.h; labelled there
// Adapted bodies: GetPathToNode, AllocateSufficient and Reverse from the cited sibling sources (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTHashMap_4cb340.h"
#include "../../bsscript/Actor_6c5220.h"
#include "AStarNodeHeap_4e57f0.h"

class BSNavmeshInfo;

// Exchanges two items through a buffer of their size.
void SwapItems(void* a_left, void* a_right, void* a_temporary, std::uint32_t a_itemSize);  // callee at 0xce0f40

// A point on one triangle of a navmesh.
struct BSFastNavmeshTriLocation
{
    struct Tri
    {
        // A triangle that is not known yet, as in the link of a new node.
        Tri() = default;

        // Copies one place on the mesh, as the cited declaration has it.
        Tri(const Tri& a_other) :
            pNavmeshInfo(a_other.pNavmeshInfo),
            usTriangle(a_other.usTriangle)
        {
        }

        const BSNavmeshInfo* pNavmeshInfo;  // 00
        std::uint16_t        usTriangle;    // 08
    };

    Tri      Triangle;  // 00
    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One node of a search.
template <class T, class Link>
class AStarNode
{
public:
    // A node that is in no list yet; its cost, its key and its link are up to the caller.
    explicit AStarNode(const T& a_nodeData) :
        fHeuristic(0.0f),
        NodeData(a_nodeData),
        pParentAStarNode(nullptr),
        ppPrevNode(nullptr),
        pNextNode(nullptr)
    {
    }

    // Takes the node out of the list it is in.
    void Unlink()
    {
        if (ppPrevNode) {
            *ppPrevNode = pNextNode;
        }
        if (pNextNode) {
            pNextNode->ppPrevNode = ppPrevNode;
        }
        ppPrevNode = nullptr;
        pNextNode = nullptr;
    }

    float            fCost;             // 00
    float            fHeuristic;        // 04
    T                NodeData;          // 08
    Link             ParentLink;        // 28
    std::uint64_t    iKey;              // 30
    const AStarNode* pParentAStarNode;  // 38
    AStarNode**      ppPrevNode;        // 40
    AStarNode*       pNextNode;         // 48
};
static_assert(sizeof(AStarNode<BSFastNavmeshTriLocation, void*>) == 0x50, "AStarNode size");

// Makes room for a number of further elements.
template <class T, class Allocator>
inline void AllocateSufficient(BSTArray<T, Allocator>& a_array, std::uint32_t a_count)
{
    const std::uint32_t size = a_array.QSize();
    const std::uint32_t allocSize = a_array.QAllocSize();
    if (size + a_count > allocSize) {
        a_array.SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(&a_array), allocSize, size + a_count, sizeof(T));
    }
}

// Exchanges two locations as whole blocks.
inline void swap(BSFastNavmeshTriLocation& a_left, BSFastNavmeshTriLocation& a_right)
{
    std::uint64_t temporary[sizeof(BSFastNavmeshTriLocation) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(BSFastNavmeshTriLocation));
}

// Turns the order of the elements around.
template <class T, class Allocator>
inline void Reverse(BSTArray<T, Allocator>& a_array)
{
    using std::swap;

    if (a_array.QSize() > 1) {
        for (std::uint32_t first = 0, last = a_array.QSize() - 1; first < last; ++first, --last) {
            swap(a_array[first], a_array[last]);
        }
    }
}

// The nodes still to be visited, sorted into buckets by fitness.
template <class T, class Link>
class AStarQueue
{
public:
    static constexpr std::uint32_t kBucketCount = 20;

    // Puts a node into the bucket of its fitness.
    void Insert(AStarNode<T, Link>* a_node);  // callees at 0x4e5d80, 0x4e97f0 and 0x4ebfb0, declared only

    float               maxFitness;             // 00
    AStarNode<T, Link>* buckets[kBucketCount];  // 08
};

// What became of the node of a key.
enum CREATE_ASTARNODE_RESULT
{
    CREATE_ASTARNODE_RESULT_ASTAR_CREATED_NEW_NODE = 0,
    CREATE_ASTARNODE_RESULT_ASTAR_MUST_SET_LINKDATA = 1,
    CREATE_ASTARNODE_RESULT_ASTAR_OLD_COST_IS_BETTER = 2
};

// An A* search over a graph of nodes joined by links.
template <class T, class Link, int N>
class AStarSearch
{
public:
    using Node = AStarNode<T, Link>;

    virtual ~AStarSearch();  // 00

    // Gives the node of a key and tells what became of it: made by the creator, moved to a lower cost, or left alone.
    template <class Creator>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, const Creator& a_creator, Node*& a_node);

    // The same for a node that is made from its data.
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, const T& a_nodeData, float a_cost, Node*& a_node);

    // Adds a node to the open ones; null when its key is known at no higher cost.
    Node* AddNode(std::uint64_t a_key, const T& a_nodeData, float a_cost, float a_heuristic);

    // Adds a node the search may start from and remembers the first one. Without a cost it is free.
    Node* AddStartNode(std::uint64_t a_key, const T& a_nodeData, float a_heuristic);
    Node* AddStartNode(std::uint64_t a_key, const T& a_nodeData, float a_cost, float a_heuristic);

    // The most steps most paths are expected to have.
    static constexpr std::uint32_t kUsualSteps = 32;

    // Lists the nodes and links that lead from the start of the search to a node.
    template <class Allocator>
    void GetPathToNode(const Node* a_finalNode, BSTArray<T, Allocator>& a_path, BSTArray<Link, Allocator>& a_links);  // compared: 0x4eb4a0

    AStarNodeHeap<T, Link, 512>       nodeHeap;          // 008
    std::uint64_t                     unk040;            // 040
    BSTHashMap<std::uint64_t, Node*>  nodeMap;           // 048; the nodes by their key
    AStarQueue<T, Link>               searchQueue;       // 070
    Node*                             bestNodeSoFar;     // 118
    Node*                             lastSearchedNode;  // 120
    Node*                             startNode;         // 128
};

// Walks from the node back to the start, then turns both lists around.
template <class T, class Link, int N>
template <class Allocator>
void AStarSearch<T, Link, N>::GetPathToNode(const Node* a_finalNode, BSTArray<T, Allocator>& a_path, BSTArray<Link, Allocator>& a_links)
{
    if (!a_finalNode) {
        return;
    }

    a_path.Clear();
    a_links.Clear();
    AllocateSufficient(a_path, kUsualSteps);
    AllocateSufficient(a_links, kUsualSteps);
    while (a_finalNode->pParentAStarNode) {
        a_path.Add(a_finalNode->NodeData);
        a_links.Add(a_finalNode->ParentLink);
        a_finalNode = a_finalNode->pParentAStarNode;
    }
    a_path.Add(a_finalNode->NodeData);
    Reverse(a_path);
    Reverse(a_links);
}
