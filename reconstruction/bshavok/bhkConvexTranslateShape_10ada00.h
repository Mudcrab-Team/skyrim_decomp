// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTranslateShape, hkpConvexTranslateShape: EXE_RTTI
// bhkConvexTranslateShapeCinfo, bhkConvexTranslateShapeCinfo::childShape, bhkConvexTranslateShapeCinfo::translation, kShapeTypeConvexTranslate, g_xyzMask: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpConvexTranslateShape::translation: GUESS(low)
// hkpConvexTranslateShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "hkpSingleShapeContainer.h"

struct bhkConvexTranslateShapeCinfo : bhkConvexShapeCinfo
{
    bhkConvexTranslateShapeCinfo() : childShape(nullptr), translation(g_zeroVector) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    const hkpConvexShape* childShape;   // 08
    hkVector4             translation;  // 10
};
static_assert(sizeof(bhkConvexTranslateShapeCinfo) == 0x20, "the allocation size the wrapper requests");

const std::uint32_t kShapeTypeConvexTranslate = 11;

// All bits set in the first three lanes.
extern const __m128 g_xyzMask;  // rva: 0x18ea7a0

class hkpConvexTranslateShape : public hkpConvexTransformShapeBase
{
public:
    hkpConvexTranslateShape(const hkpConvexShape* a_childShape, const hkVector4& a_translation, std::int32_t a_ownership)
        : hkpConvexTransformShapeBase(kShapeTypeConvexTranslate, a_childShape->radius, a_childShape, a_ownership)
    {
        // The fourth lane of the translation is cleared.
        reinterpret_cast<__m128&>(translation.quad) = _mm_and_ps(g_xyzMask, _mm_load_ps(a_translation.quad));
        childShapeSize = 0;
    }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    hkVector4 translation;  // 40
};
static_assert(sizeof(hkpConvexTranslateShape) == 0x50, "the allocation size the wrapper requests");
