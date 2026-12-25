// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bscore/Unlockce0980.h, bsmain/TES.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function51b560.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x51b560 Function51b560
// CI hash: 0x51b560 ?Function51b560@@YAXPEAUContainer_51b560@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_9_o2.cpp:131
// Adapted bodies: Function51b560, from src/f4staging/f4blk_1407c0000_9_o2.cpp (0x1407c91c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_51b560.h"

// Drops the items that report they are finished and closes the gap each leaves; an emptied list is passed on.
void Function51b560(Container_51b560* container)
{
    bool changed = false;
    std::uint32_t i = 0;
    while (i < container->base.size) {
        Item_51b560* item = container->items[i];
        if (!item->Unk_03()) {
            item->Unk_04();
        } else if (item->Unk_01()) {
            item->Unk_02();
            changed = true;
        } else {
            ++i;
            continue;
        }
        Item_51b560* current = container->items[i];
        if (current != 0) {
            current->Unk_00(1);
        }
        std::uint32_t& size = container->base.size;
        if (size == 1) {
            if (container->GetItems() != 0) {
                container->base.size = 0;
            }
        } else {
            Unlockce0980::Functionce0980(&container->base, container->items, i, i + 1, size - i - 1, 8);
            --container->base.size;
        }
    }
    if (changed) {
        g_tes32303b8->InitDistantTextureBlending();
    }
}
