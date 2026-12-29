// Near miss: 86.27% | control-flow
// Source exposure: mixed (the pinned image listing, CrashLogger names and StatsNode_980710.h in this project).
// Code origin: original reconstruction from the pinned image listing, layout checked against StatsNode_980710.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x980760 StatsNode::sub_1408C8ED0
// Adapted bodies: none
#include "include/980760/StatsNode_980760.h"

bool StatsNode::sub_1408C8ED0()
{
    if (!ready && sub_1404F37B0()) {
        for (std::uint32_t i = 0; ; ++i) {
            if (i >= count) {
                ready = true;
                break;
            }
            StatsNode* child = children[i];
            if (child && !child->sub_1404F37B0()) {
                break;
            }
        }
    }
    return ready;
}
