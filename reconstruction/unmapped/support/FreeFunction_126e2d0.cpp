// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x126e2d0 DestroyAll126e2d0
// CI hash: 0x126e2d0 ?DestroyAll126e2d0@@YAXAEAU?$HookedTextRange126e2d0@UHookedTexts126e2d0@@@@@Z
// Adapted bodies: none
#include "FreeFunction_126e2d0.h"

// Destroys every element of the range and leaves the memory to its owner.
void DestroyAll126e2d0(HookedTextRange126e2d0<HookedTexts126e2d0>& a_range)
{
    HookAllocator1268750<HookedTexts126e2d0> allocator;
    HookedTexts126e2d0* const end = a_range.last;
    for (HookedTexts126e2d0* element = a_range.first; element != end; ++element) {
        allocator.destroy(element);
    }
}
