// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing); gamebryo/nimain/FreeFunction_6b8be0.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x6b8be0 (reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HavokObject106b940, Slot2A, Slot2B, Slot2C, Slot2D, Apply, a_value, a_extra, a_enable: STANDIN GUESS(low)
// ApplyVisitor106b940, value, enable, object, collision, havok: GUESS(low)
// BSVisitControl, kContinue: from gamebryo/nimain/FreeFunction_6b8be0.h, labelled there
// visitor: GUESS(low) STANDIN; placeholder names
#pragma once

#include "FreeFunction_6b8be0.h"

// View of the Havok collision object with the arguments of the slot this walk calls.
class HavokObject106b940 : public NiCollisionObject
{
public:
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Apply(std::uint32_t a_value, std::uint32_t a_extra, bool a_enable);  // 2E
};

// Passes one value and one switch to the Havok collision object of every object visited.
struct ApplyVisitor106b940
{
    // Applies the values if the object has a Havok collision object, and keeps walking.
    BSVisitControl operator()(NiAVObject* object)
    {
        NiCollisionObject* collision = object->collisionObject.pointer;
        if (collision) {
            // RULE-EXCEPTION: R19, the compared code passes three arguments to slot 2E, which bhkNiCollisionObject declares without
            // any, so the call goes through the view class, reached from the shared base NiCollisionObject.
            HavokObject106b940* havok = static_cast<HavokObject106b940*>(
                static_cast<NiCollisionObject*>(collision->AsBhkNiCollisionObject()));
            if (havok) {
                havok->Apply(value, 0, enable);
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t value;
    bool          enable;
};

// Declares the walk of the included header once more, beside the instance below.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* object, Visitor& visitor);

// compared: 0x106b940
extern template BSVisitControl TraverseScenegraphObjects<ApplyVisitor106b940>(NiAVObject* object, ApplyVisitor106b940& visitor);
