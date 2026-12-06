// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbReferencePoseGenerator: EXE_RTTI
// hkbReferencePoseGenerator::FinishLoadedObject: GUESS(low); named for what the body does
// no members past hkbNode are known
#pragma once

#include "hkbNode.h"

class hkbReferencePoseGenerator : public hkbNode
{
public:
    hkbReferencePoseGenerator(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

};
