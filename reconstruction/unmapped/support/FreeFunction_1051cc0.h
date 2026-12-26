// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkUtilFunctions::FindhkpShapeCollection: SYMBOLS(tesv-2013-map)
// hkpCdBody, hkpCdBody::shape, hkpCdBody::shapeKey, hkpCdBody::motion, hkpCdBody::parent, hkpShapeContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape, hkpShape::GetContainer, hkpShape::userData, hkpShape::type, hkpShapeCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the values this unit needs are declared
// hkReferencedObject::Unk_01, hkReferencedObject::Unk_02, hkpShape::Unk_03, a_body: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class hkpShapeType : std::uint32_t
{
    kBVTree = 8,
    kMOPP = 10
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00
    virtual void Unk_01();          // 01
    virtual void Unk_02();          // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// The access to the child shapes of a shape that has some.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();  // 00
};

class hkpShape : public hkReferencedObject
{
public:
    virtual void                     Unk_03();              // 03
    virtual const hkpShapeContainer* GetContainer() const;  // 04

    void*        userData;  // 10
    hkpShapeType type;      // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
};

// A shape and where it is; a child shape points at the body it belongs to.
class hkpCdBody
{
public:
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(offsetof(hkpCdBody, shape) == 0x00, "hkpCdBody::shape offset");
static_assert(offsetof(hkpCdBody, parent) == 0x18, "hkpCdBody::parent offset");

namespace bhkUtilFunctions
{
    const hkpShapeCollection* FindhkpShapeCollection(const hkpCdBody* a_body);  // compared: 0x1051cc0
}
