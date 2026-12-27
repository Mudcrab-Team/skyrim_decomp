// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, as in the merged std/ContainerAllocator_126cb90.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1428bc0 std::vector<double, ContainerAllocator_126cb90>::operator=
// CI hash: 0x1428bc0 ??4?$vector@NU?$ContainerAllocator_126cb90@N@@@std@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: none; the compared body is the standard container's own member
// Labels: ContainerAllocator_126cb90_1428bc0.h.
#include "ContainerAllocator_126cb90_1428bc0.h"

// noinline: the game has this member of the standard library out of line at 0x142ae80, and 0x1428bc0 calls it there.
extern template bool std::vector<double, ContainerAllocator_126cb90<double>>::_Buy(std::size_t);  // callee at 0x142ae80

// Assigns a vector of numbers to another.
template std::vector<double, ContainerAllocator_126cb90<double>>& std::vector<double, ContainerAllocator_126cb90<double>>::operator=(const std::vector<double, ContainerAllocator_126cb90<double>>&);
