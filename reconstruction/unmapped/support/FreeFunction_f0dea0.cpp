// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xf0dea0 Functionf0dea0
// CI hash: 0xf0dea0 ?Functionf0dea0@@YAPEAXXZ
// Adapted bodies: none
#include "FreeFunction_f0dea0.h"

#include <cstddef>

namespace
{
    struct AllocManager_f0dea0
    {
        void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // 0xcde250
    };

    struct TransformBlock_f0dea0
    {
        float m00;
        float m01;
        float m02;
        float m10;
        float m11;
        float m12;
        float m20;
        float m21;
        float m22;
    };

    extern "C" AllocManager_f0dea0 g_memoryManager_369a810;        // 0x369a810
    extern "C" std::int32_t g_memoryManagerGuard_369ac98;          // 0x369ac98
    void __fastcall Helper_cde810(AllocManager_f0dea0*, std::int32_t*);  // 0xcde810
    void __fastcall Helper_edcbc0(void*);                                // 0xedcbc0
    extern "C" char g_vtbl_1a4c3f0;                                // 0x1a4c3f0
    extern "C" TransformBlock_f0dea0 g_ident_20ced98;              // 0x20ced98
    extern "C" float g_zeroX_331c458;                              // 0x331c458
    extern "C" float g_zeroY_331c45c;                              // 0x331c45c
    extern "C" float g_zeroZ_331c460;                              // 0x331c460

    struct SkinDataBase_f0dea0
    {
        // Initializes base subobject via Helper_edcbc0.
        SkinDataBase_f0dea0() { Helper_edcbc0(this); }
        void* vtbl;           // 00
        std::uint64_t unk08;  // 08
    };

    struct SkinData_f0dea0 : SkinDataBase_f0dea0
    {
        // Initializes vtable, transform matrix, translation, scale, and trailing fields.
        SkinData_f0dea0()
        {
            vtbl = &g_vtbl_1a4c3f0;
            unk10 = 0;
            t3C = 0.0f;
            t40 = 0.0f;
            t44 = 0.0f;
            unk50 = 0;
            unk58 = 0;
            scale48 = 1.0f;
            rot18 = g_ident_20ced98;
            t3C = g_zeroX_331c458;
            t40 = g_zeroY_331c45c;
            t44 = g_zeroZ_331c460;
        }

        // Allocates a SkinData_f0dea0 block from the global memory manager.
        static void* operator new(std::size_t a_size) throw()
        {
            if (g_memoryManagerGuard_369ac98 != 2)
            {
                Helper_cde810(&g_memoryManager_369a810, &g_memoryManagerGuard_369ac98);
            }
            return g_memoryManager_369a810.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
        }

        std::uint64_t unk10;            // 10
        TransformBlock_f0dea0 rot18;    // 18
        float t3C;                      // 3C
        float t40;                      // 40
        float t44;                      // 44
        float scale48;                  // 48
        std::uint32_t unk4C;            // 4C
        std::uint64_t unk50;            // 50
        std::uint32_t unk58;            // 58
        std::uint32_t unk5C;            // 5C
    };
    static_assert(sizeof(SkinData_f0dea0) == 0x60, "SkinData_f0dea0 size");

    struct TlsScopeGuard_f0dea0
    {
        std::uint32_t saved;
        // Saves the current TLS tag and sets the scoped tag value.
        explicit TlsScopeGuard_f0dea0(std::uint32_t a_val) : saved(g_tls_768) { g_tls_768 = a_val; }
        // Restores the previous TLS tag.
        ~TlsScopeGuard_f0dea0() { g_tls_768 = saved; }
    };
}

// Allocates and initializes a 0x60-byte object under TLS memory tag 0x40.
void* Functionf0dea0()
{
    TlsScopeGuard_f0dea0 guard(0x40u);
    return new SkinData_f0dea0();
}
