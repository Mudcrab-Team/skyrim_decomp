// Source exposure: mixed (pinned image listing and the sibling and CrashLogger names via AllocLite_11b0af0.h).
// Code origin: original reconstruction using the project's AllocLite declaration.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b1550 Scaleform::HeapPT::AllocLite::TrimSegment
// Adapted bodies: none
// CI hash: 0x11b1550 ?TrimSegment@AllocLite@HeapPT@Scaleform@@QEAA_NPEAUTreeSeg@23@PEAE@Z
#include "AllocLite_11b1550.h"

namespace Scaleform
{
namespace HeapPT
{
// Trim a segment at a byte boundary inside its last free run, preserving any free prefix.
bool AllocLite::TrimSegment(TreeSeg* a_segment, std::uint8_t* a_cut)
{
    DualTNode* node = const_cast<DualTNode*>(AddrTree.FindLeEq(reinterpret_cast<std::size_t>(a_cut)));
    auto* start = reinterpret_cast<std::uint8_t*>(node);
    if (!node || node->ParentSeg != a_segment || a_cut < start || a_cut >= start + (node->Size << MinShift)) {
        return false;
    }

    FreeBlocks -= node->Size;
    SizeTree.Remove(node);
    AddrTree.Remove(node);
    const std::size_t tail = start + (node->Size << MinShift) - a_cut;
    if (start < a_cut) {
        pushNode(node, a_segment, (a_cut - start) >> MinShift);
        auto* suffix = reinterpret_cast<DualTNode*>(a_cut);
        suffix->ParentSeg = a_segment;
        suffix->Size = tail >> MinShift;
    }
    a_segment->Size -= tail;
    return true;
}
}
}
