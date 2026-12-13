// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1218310 (skyrim/ai/movement/WarpDestinationArray1218310_1218310): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x453100 WarpDestinationArray453100::~WarpDestinationArray453100
// CI hash: 0x453100 ??1WarpDestinationArray453100@@QEAA@XZ
#include "WarpDestinationArray453100_453100.h"

// guess: a near twin of matched code; its role here is not established.
WarpDestinationArray453100::~WarpDestinationArray453100()
{
    if (heap) {
        WarpDestination453100* item = entries();
        const std::uint32_t total = count;
        for (std::uint32_t i = 0; i < total; ++i, ++item) {
            item->~WarpDestination453100();
        }
        Deallocate();
        count = 0;
    }
}
