// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; 2013 linker map names; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::CreateClone (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkLimitedHingeConstraint, bhkMalleableConstraint, bhkPrismaticConstraint, bhkHingeConstraint, bhkBallAndSocketConstraint, bhkHingeLimitsConstraint, bhkRagdollConstraint, bhkRagdollLimitsConstraint, bhkStiffSpringConstraint, bhkWheelConstraint, bhkBreakableConstraint, bhkGenericConstraint, bhkPointToPathConstraint: EXE_RTTI
// hkLimitedHingeConstraintCinfo, hkMalleableConstraintCinfo, hkPrismaticConstraintCinfo, hkHingeConstraintCinfo, hkBallAndSocketConstraintCinfo, hkHingeLimitsConstraintCinfo, hkRagdollConstraintCinfo, hkRagdollLimitsConstraintCinfo, hkStiffSpringConstraintCinfo, hkWheelConstraintCinfo, hkBreakableConstraintCinfo, hkGenericConstraintCinfo, hkPointToPathConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo: EXE_RTTI
// Unk_2F, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB names most of the settings functions <settings type>::Create; the vtables hold them in the wrapper's slot 2F.
// It names a member of an unrelated class at 0x1092e30, which is in the same slot of its own wrapper's vtable.
// CreateCinfo, CloneConstraint, objectCount, hkSerializableCinfo::createdData, hkConstraintCinfo::unk10, hkConstraintCinfo::unk18, hkConstraintCinfo::unk20: GUESS(low)
// ApplyScale: SYMBOLS(tesv-2013-map)
// SetConstraintData: GUESS(low); as in the merged bshavok/NiAVObject_10527f0.h
// hkpConstraintData: EXE_RTTI; only named here
// a_info, a_data, a_scale: GUESS(low)
#pragma once

#include "bhkRigidBody.h"

class hkpConstraintData;

// The part of the settings that owns the created Havok data.
struct hkSerializableCinfo : public bhkCinfo
{
    hkSerializableCinfo() : createdData(nullptr) {}

    void* createdData;  // 00, 08 in the constraint settings
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
    hkConstraintCinfo() : unk10(1), unk18(0), unk20(0) {}
    virtual ~hkConstraintCinfo();

    // Takes one more reference to the Havok data and gives back the one before.
    void SetConstraintData(hkpConstraintData* a_data);  // callee at 0x1091250

    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "the allocation size every factory requests");

struct hkLimitedHingeConstraintCinfo : public hkConstraintCinfo
{
    ~hkLimitedHingeConstraintCinfo() override;

    // Changes the lengths in the Havok data of this kind.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x108f800
};

struct hkMalleableConstraintCinfo : public hkConstraintCinfo
{
    ~hkMalleableConstraintCinfo() override;

    // Changes the lengths in the Havok data of this kind.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x1090200
};

struct hkPrismaticConstraintCinfo : public hkConstraintCinfo
{
    ~hkPrismaticConstraintCinfo() override;
};

struct hkHingeConstraintCinfo : public hkConstraintCinfo
{
    ~hkHingeConstraintCinfo() override;

    // Changes the lengths in the Havok data of this kind.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x109fe20
};

struct hkBallAndSocketConstraintCinfo : public hkConstraintCinfo
{
    ~hkBallAndSocketConstraintCinfo() override;

    // Changes the lengths in the Havok data of this kind.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x10b5ab0
};

struct hkHingeLimitsConstraintCinfo : public hkConstraintCinfo
{
    ~hkHingeLimitsConstraintCinfo() override;
};

struct hkRagdollConstraintCinfo : public hkConstraintCinfo
{
    ~hkRagdollConstraintCinfo() override;

    // Changes the lengths in the Havok data of this kind.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x10b9670
};

struct hkRagdollLimitsConstraintCinfo : public hkConstraintCinfo
{
    ~hkRagdollLimitsConstraintCinfo() override;
};

struct hkStiffSpringConstraintCinfo : public hkConstraintCinfo
{
    ~hkStiffSpringConstraintCinfo() override;
};

struct hkWheelConstraintCinfo : public hkConstraintCinfo
{
    ~hkWheelConstraintCinfo() override;
};

struct hkBreakableConstraintCinfo : public hkConstraintCinfo
{
    ~hkBreakableConstraintCinfo() override;
};

struct hkGenericConstraintCinfo : public hkConstraintCinfo
{
    ~hkGenericConstraintCinfo() override;
};

struct hkPointToPathConstraintCinfo : public hkConstraintCinfo
{
    ~hkPointToPathConstraintCinfo() override;
};

class bhkLimitedHingeConstraint : public bhkConstraint
{
public:
    bhkLimitedHingeConstraint() { ++objectCount; }
    // Builds the Havok object from its settings with the function of the base.
    explicit bhkLimitedHingeConstraint(hkConstraintCinfo& a_info)
    {
        bhkConstraint::Unk_2E(&a_info);
        ++objectCount;
    }

    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkMalleableConstraint : public bhkConstraint
{
public:
    bhkMalleableConstraint() { ++objectCount; }
    // Builds the Havok object from its settings with the function of the base.
    explicit bhkMalleableConstraint(hkConstraintCinfo& a_info)
    {
        bhkConstraint::Unk_2E(&a_info);
        ++objectCount;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkPrismaticConstraint : public bhkConstraint
{
public:
    bhkPrismaticConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkHingeConstraint : public bhkConstraint
{
public:
    bhkHingeConstraint() { ++objectCount; }
    // Builds the Havok object from its settings with the function of the base.
    explicit bhkHingeConstraint(hkConstraintCinfo& a_info)
    {
        bhkConstraint::Unk_2E(&a_info);
        ++objectCount;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkBallAndSocketConstraint : public bhkConstraint
{
public:
    bhkBallAndSocketConstraint() { ++objectCount; }
    // Unlike the other kinds it leaves the building to the constructor of the base.
    explicit bhkBallAndSocketConstraint(hkConstraintCinfo& a_info) : bhkConstraint(a_info) { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkHingeLimitsConstraint : public bhkConstraint
{
public:
    bhkHingeLimitsConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkRagdollConstraint : public bhkConstraint
{
public:
    bhkRagdollConstraint() { ++objectCount; }
    // Builds the Havok object from its settings with the function of the base.
    explicit bhkRagdollConstraint(hkConstraintCinfo& a_info)
    {
        bhkConstraint::Unk_2E(&a_info);
        ++objectCount;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkRagdollLimitsConstraint : public bhkConstraint
{
public:
    bhkRagdollLimitsConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkStiffSpringConstraint : public bhkConstraint
{
public:
    bhkStiffSpringConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkWheelConstraint : public bhkConstraint
{
public:
    bhkWheelConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkBreakableConstraint : public bhkConstraint
{
public:
    bhkBreakableConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkGenericConstraint : public bhkConstraint
{
public:
    bhkGenericConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkPointToPathConstraint : public bhkConstraint
{
public:
    bhkPointToPathConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};
