// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_10483b0.h, bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpWorldObject, bhkEntity: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollidable::shape, hkpWorldObject::userData, hkpWorldObject::collidable, hkpShape::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Function10483b0, Function1082620, GetShape, object: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorldObject (hkReferencedObject); hkpShape (hkReferencedObject); bhkEntity (bhkWorldObject, bhkSerializable, bhkRefObject, NiObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiRefObject_10483b0.h"
#include "bscore/AutoMemContext.h"

class hkpShape;

// The part of a body or a phantom that collides.
class hkpCollidable
{
public:
    const hkpShape* shape;  // 00
};

class hkpWorldObject
{
public:
    std::uint8_t  unk00[0x18];  // 00
    void*         userData;     // 18
    hkpCollidable collidable;   // 20
};

class hkpShape
{
public:
    std::uint8_t unk00[0x10];  // 00
    NiRefObject* userData;     // 10
};

class bhkEntity : public NiRefObject
{
public:
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    void Function10483b0(bool a_isAdded);
    void Function1082620(bool a_isAdded);  // callee at 0x1082620

    // The game's own shape around the one of the physics library.
    NiRefObject* GetShape() const
    {
        const hkpCollidable* collidable = object ? &object->collidable : nullptr;
        if (collidable && collidable->shape) {
            return collidable->shape->userData;
        }
        return nullptr;
    }

    hkpWorldObject* object;  // 10
};
