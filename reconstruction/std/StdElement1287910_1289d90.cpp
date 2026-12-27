// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template over the stand-in elements of std/StdElement1287910.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none; the compared bodies are the standard container's own members
// 0x1289d90 std::vector<StdElement1288830>::_Reallocate_exactly
// 0x1289ef0 std::vector<StdElement1287910>::_Reallocate_exactly
// CI hash: 0x1289d90 ?_Reallocate_exactly@?$vector@UStdElement1288830@@V?$allocator@UStdElement1288830@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x1289ef0 ?_Reallocate_exactly@?$vector@UStdElement1287910@@V?$allocator@UStdElement1287910@@@std@@@std@@AEAAX_K@Z
// Names as labelled in std/StdElement1287910.h.
#include "StdElement1287910.h"

// noinline: the game has this member of the standard library out of line at 0x10ec50, and both functions here call it there.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1289890, and the function at 0x1289d90 calls it there.
extern template void std::vector<StdElement1288830>::_Change_array(StdElement1288830*, std::size_t, std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1289a00, and the function at 0x1289ef0 calls it there.
extern template void std::vector<StdElement1287910>::_Change_array(StdElement1287910*, std::size_t, std::size_t);

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement1288830>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement1287910>::_Reallocate_exactly(std::size_t);
