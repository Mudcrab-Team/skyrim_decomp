// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; names from the CrashLogger PDB; bshavok/LocalPointerArray_1b2b10.h, bshavok/hkMemoryAllocator_aaa7c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10f0e90 hkgpConvexHull::hkgpConvexHull
// CI hash: 0x10f0e90 ??0hkgpConvexHull@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_1_o2.cpp:530
// Adapted bodies: hkgpConvexHull::hkgpConvexHull, from src/f4staging/f4blk_141810000_1_o2.cpp (0x1418118c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkgpConvexHull_10f0e90.h"

// Creates the owned object (null when no block is given) and clears the two words after the pointer.
hkgpConvexHull::hkgpConvexHull()
{
    impl = new (std::nothrow) Impl_10f0e90;
    unk18 = 0;
    unk20 = 0;
}
