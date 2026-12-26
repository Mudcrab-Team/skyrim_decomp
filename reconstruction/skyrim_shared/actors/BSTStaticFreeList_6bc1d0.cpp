// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6bc1d0 BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType, 16>::`scalar deleting destructor'
// CI hash: 0x6bc1d0 ??_G?$BSTStaticFreeList@VRawMessageHandlerWrapperType@?$ActorMovementMessageMap@$0BA@@@$0BA@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSTStaticFreeList_6bc1d0.h"

// Destroys the entries; the compared function also frees the list when asked to.
template <>
BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType, 16>::~BSTStaticFreeList()
{
}
