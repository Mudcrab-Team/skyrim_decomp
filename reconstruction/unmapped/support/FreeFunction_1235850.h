// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the query-info layout follows reconstruction/unmapped/support/FreeFunction_1235790.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function1235850, Vec3_1235850, Mat3_1235850, Info_1235850, Filter_1235850, ActorMover_1235850, TargetMover_1235850, Owner_1235850, Source_1235850, Selector_1235850, ConvertDirection_1235850, GetFilter_1235850, GetRotationMatrix_1235850, CommitSelection_1235850, g_zeroPoint331c458: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot06, GetSpeed, GetYawRate, GetDirection, GetPositionAndRadius, GetAngles, Select, OnFailure, x, y, z, entry, kind, vec04, vec10, vec1C, vec28, vec34, vec40, actor, target, pos, unk1C, angleY, angleZ, offset, a_self, a_selector, a_source, a_out, a_in, a_pos, a_radius, a_angles, a_info, a_filter, a_actor, a_zero1, a_zero2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Three-component floating-point vector zero-initialized on construction.
struct Vec3_1235850
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08

    Vec3_1235850()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }

    Vec3_1235850(float a_x, float a_y, float a_z)
        : x(a_x)
        , y(a_y)
        , z(a_z)
    {
    }

    Vec3_1235850& operator=(const Vec3_1235850& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};
static_assert(sizeof(Vec3_1235850) == 0x0C, "Vec3_1235850 size");

// Row-major 3x3 floating-point rotation matrix.
struct Mat3_1235850
{
    float entry[3][3];  // 0x00
};
static_assert(sizeof(Mat3_1235850) == 0x24, "Mat3_1235850 size");

// Aligned query descriptor passed to Selector_1235850::Select.
struct alignas(16) Info_1235850
{
    std::uint32_t kind;   // 0x00
    Vec3_1235850  vec04;  // 0x04
    Vec3_1235850  vec10;  // 0x10
    Vec3_1235850  vec1C;  // 0x1C
    Vec3_1235850  vec28;  // 0x28
    Vec3_1235850  vec34;  // 0x34
    Vec3_1235850  vec40;  // 0x40
};
static_assert(offsetof(Info_1235850, vec04) == 0x04, "Info_1235850::vec04 offset");
static_assert(offsetof(Info_1235850, vec10) == 0x10, "Info_1235850::vec10 offset");
static_assert(offsetof(Info_1235850, vec1C) == 0x1C, "Info_1235850::vec1C offset");
static_assert(offsetof(Info_1235850, vec28) == 0x28, "Info_1235850::vec28 offset");
static_assert(offsetof(Info_1235850, vec34) == 0x34, "Info_1235850::vec34 offset");
static_assert(offsetof(Info_1235850, vec40) == 0x40, "Info_1235850::vec40 offset");
static_assert(sizeof(Info_1235850) == 0x50, "Info_1235850 size");

struct Filter_1235850;

// Polymorphic actor movement query interface.
struct ActorMover_1235850
{
    virtual void  Slot00() = 0;                          // 00
    virtual void  Slot01() = 0;                          // 01
    virtual void  Slot02() = 0;                          // 02
    virtual void  Slot03() = 0;                          // 03
    virtual void  Slot04() = 0;                          // 04
    virtual float GetSpeed() = 0;                        // 05
    virtual float GetYawRate() = 0;                      // 06
    virtual void  GetDirection(Vec3_1235850* a_out) = 0; // 07
};

// Polymorphic target query interface.
struct TargetMover_1235850
{
    virtual void Slot00() = 0;                                                  // 00
    virtual void Slot01() = 0;                                                  // 01
    virtual void Slot02() = 0;                                                  // 02
    virtual void Slot03() = 0;                                                  // 03
    virtual void Slot04() = 0;                                                  // 04
    virtual bool GetPositionAndRadius(Vec3_1235850* a_pos, float* a_radius) = 0;// 05
    virtual void Slot06() = 0;                                                  // 06
    virtual bool GetAngles(Vec3_1235850* a_angles) = 0;                         // 07
};

// Owner context holding actor, target, position, and reference angles.
struct Owner_1235850
{
    ActorMover_1235850*  actor;   // 0x00
    TargetMover_1235850* target;  // 0x08
    Vec3_1235850         pos;     // 0x10
    std::uint32_t        unk1C;   // 0x1C
    float                angleY;  // 0x20
    float                angleZ;  // 0x24
};
static_assert(offsetof(Owner_1235850, target) == 0x08, "Owner_1235850::target offset");
static_assert(offsetof(Owner_1235850, pos) == 0x10, "Owner_1235850::pos offset");
static_assert(offsetof(Owner_1235850, angleY) == 0x20, "Owner_1235850::angleY offset");
static_assert(offsetof(Owner_1235850, angleZ) == 0x24, "Owner_1235850::angleZ offset");

// Selection payload containing a local offset vector at +0x00.
struct Source_1235850
{
    Vec3_1235850 offset;  // 0x00
};

// Polymorphic selector interface evaluated against Info_1235850.
struct Selector_1235850
{
    virtual void Slot00() = 0;                                                                          // 00
    virtual bool Select(const Info_1235850* a_info, Filter_1235850* a_filter, Source_1235850* a_out) = 0;// 01
    virtual void Slot02() = 0;                                                                          // 02
    virtual void Slot03() = 0;                                                                          // 03
    virtual void OnFailure() = 0;                                                                       // 04
};

extern const Vec3_1235850 g_zeroPoint331c458;  // data at 0x331c458

void            ConvertDirection_1235850(const Vec3_1235850* a_in, Vec3_1235850* a_out);             // callee at 0x120e310
Filter_1235850* GetFilter_1235850();                                                                 // callee at 0x1236cd0
void            GetRotationMatrix_1235850(ActorMover_1235850* a_actor, Mat3_1235850* a_out);         // callee at 0x11d66a0
void            CommitSelection_1235850(void* a_out, const Source_1235850* a_source,
                                        const Vec3_1235850* a_pos, const Vec3_1235850* a_angles,
                                        const Vec3_1235850* a_zero1, const Vec3_1235850* a_zero2);   // callee at 0x1218a40

// Prepares query info, evaluates the selector, transforms and validates the target position, and commits or notifies failure.
bool Function1235850(Owner_1235850* a_self, Selector_1235850* a_selector, Source_1235850* a_source, void* a_out);  // compared: 0x1235850
