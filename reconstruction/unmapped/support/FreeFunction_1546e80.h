// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_1546e80, Vec4_1546e80, BSFixedString1546e80, NiAVObject1546e80, NiPointer1546e80, Obj1546e80, Renderer1546e80, RenderTargetManager1546e80, ShadowState1546e80, BSImagespaceShader1546e80: GUESS(low) STANDIN
// Vec3_1546e80::x, Vec3_1546e80::y, Vec3_1546e80::z, Vec4_1546e80::x, Vec4_1546e80::y, Vec4_1546e80::z, Vec4_1546e80::w, BSFixedString1546e80::data, NiAVObject1546e80::refCount, NiAVObject1546e80::Slot00, NiAVObject1546e80::DeleteThis, NiAVObject1546e80::IncRefCount, NiAVObject1546e80::DecRefCount, NiAVObject1546e80::SetName, NiPointer1546e80::ptr, Obj1546e80::shader, Obj1546e80::enabled, Obj1546e80::unk09, Obj1546e80::shape, ShadowState1546e80::stateUpdateFlags, ShadowState1546e80::unk04: GUESS(low)
// ShadowState1546e80::unk88, ShadowState1546e80::unk8C, ShadowState1546e80::unk90, ShadowState1546e80::unk94, ShadowState1546e80::unk98, ShadowState1546e80::unk9C, Function100a3f0, Function100a460, Function1015560, Function10155b0, Function1015670, Function1015790, CreateTriShape1017bb0, RenderShader1565090, g_renderer3331f40, g_rtm3335600, g_shadowState20cfc00, g_verts34363c0, g_name1b46b50, g_flag20d8ce0, Function1546e80, a_this, a_arg2, a_arg3, a_rhs, a_text, a_name, a_r, a_g, a_b, a_a, a_idx: GUESS(low)
// a_target, a_mode, a_flag, a_numTris, a_indices, a_numVerts, a_positions, a_p4, a_p5, a_p6, a_p7, a_p8, a_p9, a_p10, a_p11, a_p12, a_p13, a_p14, a_shader, a_shape: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_1546e80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Vec4_1546e80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct BSFixedString1546e80
{
    BSFixedString1546e80(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString1546e80();                   // callee at 0xeb1100

    const char* data;  // 00
};

struct NiAVObject1546e80
{
    virtual void Slot00();      // 00
    virtual void DeleteThis();  // 08

    void IncRefCount()
    {
        // Atomic reference count increment across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic reference count decrement across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    void SetName(const BSFixedString1546e80& a_name);  // callee at 0xeeac80

    // volatile: atomic reference count modified via _InterlockedIncrement and _InterlockedDecrement
    volatile long refCount;  // 08
};

struct NiPointer1546e80
{
    NiPointer1546e80& operator=(NiAVObject1546e80* a_rhs)
    {
        if (ptr != a_rhs) {
            NiAVObject1546e80* old = ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiAVObject1546e80* ptr;  // 00
};

struct BSImagespaceShader1546e80;
struct Renderer1546e80;
struct RenderTargetManager1546e80;

struct ShadowState1546e80
{
    std::uint32_t stateUpdateFlags;  // 00
    std::uint8_t  unk04[0x84];       // 04
    std::uint32_t unk88;             // 88
    std::uint32_t unk8C;             // 8C
    std::uint32_t unk90;             // 90
    std::uint32_t unk94;             // 94
    std::uint32_t unk98;             // 98
    std::uint32_t unk9C;             // 9C
};
static_assert(offsetof(ShadowState1546e80, unk88) == 0x88, "unk88 offset");
static_assert(offsetof(ShadowState1546e80, unk9C) == 0x9C, "unk9C offset");

struct Obj1546e80
{
    BSImagespaceShader1546e80* shader;     // 00
    bool                       enabled;    // 08
    std::uint8_t               unk09[7];   // 09
    NiPointer1546e80           shape;      // 10
};

void Function100a3f0(Renderer1546e80* a_this, float a_r, float a_g, float a_b, float a_a);                                       // callee at 0x100a3f0
void Function100a460(Renderer1546e80* a_this);                                                                                   // callee at 0x100a460
std::int32_t Function1015560(RenderTargetManager1546e80* a_this);                                                                // callee at 0x1015560
void Function10155b0(RenderTargetManager1546e80* a_this, std::uint32_t a_idx, std::int32_t a_target, std::uint32_t a_mode, bool a_flag);  // callee at 0x10155b0
void Function1015670(RenderTargetManager1546e80* a_this, std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_idx, bool a_flag);  // callee at 0x1015670
std::int32_t Function1015790(RenderTargetManager1546e80* a_this);                                                                // callee at 0x1015790
NiAVObject1546e80* CreateTriShape1017bb0(
    std::uint32_t a_numTris, std::uint16_t* a_indices, std::uint32_t a_numVerts, Vec3_1546e80* a_positions,
    void* a_p4, void* a_p5, void* a_p6, void* a_p7, void* a_p8, void* a_p9, void* a_p10, void* a_p11, void* a_p12, void* a_p13, void* a_p14);  // callee at 0x1017bb0
void RenderShader1565090(BSImagespaceShader1546e80* a_shader, NiAVObject1546e80* a_shape);  // callee at 0x1565090

extern Renderer1546e80            g_renderer3331f40;  // data at 0x3331f40
extern RenderTargetManager1546e80 g_rtm3335600;       // data at 0x3335600
extern ShadowState1546e80         g_shadowState20cfc00;  // data at 0x20cfc00
extern const Vec4_1546e80         g_verts34363c0[4];  // data at 0x34363c0
extern const char                 g_name1b46b50[];    // data at 0x1b46b50
extern bool                       g_flag20d8ce0;      // data at 0x20d8ce0

std::uint32_t Function1546e80(Obj1546e80* a_this, std::uint32_t a_arg2, std::uint32_t a_arg3);  // compared: 0x1546e80
