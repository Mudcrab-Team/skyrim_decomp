// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and sources; a merged unit).
// Code origin: NiTransform::Invert and NiMatrix3::Inverse from the merged unit, the product of two transforms from the community source, NiBound::Update and the class order from the sibling, as listed under Adapted bodies; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations behind names of the merged NiAVObject_675110.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NiTransform::Invert, NiMatrix3::Inverse and the operators of NiPoint3, from the merged gamebryo/nimain/NiTransform_6bdfd0.h and .cpp; NiTransform::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiTransform.cpp (MIT); NiBound::NiBound and ::Update, from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_e_o2_mnipoint3a-nipoint3copy-nipoint3ops.cpp:88
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, operator-, operator+, operator* and operator+= (the bodies here come from the merged unit named above; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.inl:132 resembles NiMatrix3::Inverse (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_3.cpp:158 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/console/nimatrix3.inl:77 resembles NiTransform::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The operators of NiPoint3 are as in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), and NiMatrix3::operator* as in its src/RE/N/NiMatrix3.cpp:187.
// NiSkinInstance, NiSkinData, BoneData, NiAVObject, NiPoint3, NiMatrix3, NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// skinData, skinPartition, rootParent, bones, boneWorldTransforms, rootParentToSkin, boneData, skinToBone, bound, boneVertData, verts, world, rotate, translate, scale, entry, center, radius, x, y, z, a_rhs, a_x, a_y, a_z, RE::NiBound, Invert, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateModelBound, NiBound::Update, NiBound::Merge, Inverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged gamebryo/nimain/NiAVObject_675110.h
// a_dest, g_zeroPoint331c458, a_bound, a_transform, a_scale, determinant, inverseDeterminant, unk00: GUESS(low)
// result: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

class NiSkinPartition;

// A point or a direction.
class NiPoint3
{
public:
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies one coordinate at a time.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies one coordinate at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    // Adds another point to this one.
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A rotation: three rows of three numbers.
struct NiMatrix3
{
    // Writes the inverse to a_dest. A matrix that is nearly singular leaves its unscaled adjugate there.
    void Inverse(NiMatrix3& a_dest) const
    {
        a_dest.entry[0][0] = entry[1][1] * entry[2][2] - entry[1][2] * entry[2][1];
        a_dest.entry[0][1] = entry[0][2] * entry[2][1] - entry[0][1] * entry[2][2];
        a_dest.entry[0][2] = entry[0][1] * entry[1][2] - entry[0][2] * entry[1][1];
        a_dest.entry[1][0] = entry[1][2] * entry[2][0] - entry[1][0] * entry[2][2];
        a_dest.entry[1][1] = entry[0][0] * entry[2][2] - entry[0][2] * entry[2][0];
        a_dest.entry[1][2] = entry[0][2] * entry[1][0] - entry[0][0] * entry[1][2];
        a_dest.entry[2][0] = entry[1][0] * entry[2][1] - entry[1][1] * entry[2][0];
        a_dest.entry[2][1] = entry[0][1] * entry[2][0] - entry[0][0] * entry[2][1];
        a_dest.entry[2][2] = entry[0][0] * entry[1][1] - entry[0][1] * entry[1][0];

        const float determinant =
            entry[0][0] * a_dest.entry[0][0] + entry[0][1] * a_dest.entry[1][0] + entry[0][2] * a_dest.entry[2][0];
        if (std::fabs(determinant) > 1e-6f) {
            const float inverseDeterminant = 1.0f / determinant;
            for (int row = 0; row < 3; ++row) {
                for (int column = 0; column < 3; ++column) {
                    a_dest.entry[row][column] *= inverseDeterminant;
                }
            }
        }
    }

    NiMatrix3 operator*(const NiMatrix3& a_rhs) const
    {
        NiMatrix3 result;
        for (int row = 0; row < 3; ++row) {
            for (int column = 0; column < 3; ++column) {
                result.entry[row][column] = entry[row][0] * a_rhs.entry[0][column] + entry[row][1] * a_rhs.entry[1][column] +
                                            entry[row][2] * a_rhs.entry[2][column];
            }
        }
        return result;
    }

    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A rotation, a move and a size.
class NiTransform
{
public:
    // Puts the other transform into the space of this one.
    // The body is the plain product; it has not been matched with the one at that address.
    // noinline: own body at 0x3059a0; the image calls it out of line from 0xf09cb0, compiled with the body in view, and from others such as 0x405380
    __declspec(noinline) NiTransform operator*(const NiTransform& a_rhs) const
    {
        NiTransform result;
        result.scale = scale * a_rhs.scale;
        result.rotate = rotate * a_rhs.rotate;
        result.translate = translate + (rotate * a_rhs.translate) * scale;
        return result;
    }

    // Writes the transform that undoes this one to a_dest, which must be another object.
    // noinline: a function of its own at 0x6bdfd0, compared in gamebryo/nimain/NiTransform_6bdfd0.cpp
    __declspec(noinline) void Invert(NiTransform& a_dest) const
    {
        rotate.Inverse(a_dest.rotate);
        a_dest.scale = 1.0f / scale;
        a_dest.translate = (a_dest.rotate * (-translate)) * a_dest.scale;
    }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// A sphere around an object.
class NiBound
{
public:
    // Starts as an empty sphere at the origin.
    NiBound() : center(g_zeroPoint331c458), radiusBits(0) {}

    // Makes this the other sphere, moved by a transform. Also a function of its own at 0xefcf20.
    void Update(const NiBound& a_bound, const NiTransform& a_transform)
    {
        center = (a_transform.rotate * a_bound.center) * a_transform.scale;
        center += a_transform.translate;
        radius = a_bound.radius * a_transform.scale;
    }

    // Grows this sphere until it holds the other one too.
    void Merge(const NiBound* a_bound);  // callee at 0xefeca0

    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C; the same four bytes, set as an integer
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// An object with a place in the scene.
class NiAVObject
{
public:
    std::uint8_t unk00[0x7C];  // 00
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// What the skinned meshes of one shape have in common.
class NiSkinData
{
public:
    // One bone: where it is, and the sphere around the vertices it moves.
    struct BoneData
    {
        NiTransform   skinToBone;    // 00
        NiBound       bound;         // 34
        void*         boneVertData;  // 48
        std::uint16_t verts;         // 50
    };
    static_assert(sizeof(BoneData) == 0x58, "BoneData size");

    std::uint8_t     unk00[0x10];       // 00
    NiSkinPartition* skinPartition;     // 10
    NiTransform      rootParentToSkin;  // 18
    BoneData*        boneData;          // 50
    std::uint32_t    bones;             // 58
};
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData::boneData offset");

// One mesh with its skeleton.
class NiSkinInstance
{
public:
    // Computes a sphere around the skinned mesh, in the space of the skin, from the spheres of its bones.
    void UpdateModelBound(NiBound& a_bound) const;  // compared: 0xf09cb0

    std::uint8_t        unk00[0x10];          // 00
    NiSkinData*         skinData;             // 10
    NiSkinPartition*    skinPartition;        // 18
    NiAVObject*         rootParent;           // 20
    NiAVObject**        bones;                // 28
    const NiTransform** boneWorldTransforms;  // 30
};
static_assert(offsetof(NiSkinInstance, boneWorldTransforms) == 0x30, "NiSkinInstance::boneWorldTransforms offset");
