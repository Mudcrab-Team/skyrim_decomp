// Source exposure: mixed (pinned image listings only).
// Code origin: original clean-room reconstructions from the pinned image listings; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x152ac0 Function152ac0
// 0x434bd0 Function434bd0
// 0x15bcd00 Function15bcd00
// 0x6f72a0 Function6f72a0
// 0x6fdd60 Function6fdd60
// 0x7025e0 Function7025e0
// 0x703340 Function703340
// 0x7035c0 Function7035c0
// 0x7235a0 Function7235a0
// 0x7235e0 Function7235e0
// 0x10de0c0 Function10de0c0
// 0x1227a00 Function1227a00
// 0x1227a20 Function1227a20
// 0x1236de0 Function1236de0
// 0x1236e00 Function1236e00
// 0x6f2750 Function6f2750
// 0x702520 Function702520
// 0x7286d0 Function7286d0
// 0x7286f0 Function7286f0
// 0x728710 Function728710
#include "CleanBatch5928_03.h"

namespace
{
    extern "C" void __fastcall Helper_152970(void*, std::uint8_t);  // 0x152970
    extern "C" void __fastcall Helper_434ae0(void*, std::uint8_t);  // 0x434ae0
    extern "C" void __fastcall Helper_10db70(void*, std::uint8_t);  // 0x10db70
    extern "C" void __fastcall Helper_ce1250(void*, std::uint8_t, std::uint32_t, std::uint32_t);  // 0xce1250
    extern "C" float g_flt_209ea68;  // 0x209ea68
    extern "C" float g_flt_17f4248;  // 0x17f4248
    extern "C" float g_flt_20a6f98;  // 0x20a6f98
    extern "C" float g_flt_20a6fb0;  // 0x20a6fb0
    extern "C" float g_flt_20b7128;  // 0x20b7128
}




void Function152ac0(void* a_self)
{
    Helper_152970(static_cast<std::uint8_t*>(a_self) + 0x58, 0x1);
}

void Function434bd0(void* a_self)
{
    Helper_434ae0(static_cast<std::uint8_t*>(a_self) + 0x58, 0x1);
}

void Function15bcd00(void* a_self)
{
    Helper_10db70(static_cast<std::uint8_t*>(a_self) + 0x140, 0x1);
}

void Function6f72a0(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x471) = a_val;
}

void Function6fdd60(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x462) = a_val;
}

void Function7025e0(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x452) = a_val;
}

void Function703340(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x461) = a_val;
}

void Function7035c0(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x45b) = a_val;
}

void Function7235a0(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x327) = a_val;
}

void Function7235e0(void* a_self, std::uint8_t a_val)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    if (p) *reinterpret_cast<std::uint8_t*>(p + 0x32b) = a_val;
}

void Function10de0c0(void* a_self, std::uint32_t a1, std::uint32_t a2)
{
    Helper_ce1250(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(a_self) + 0x8), 0x10, a1, a2);
}

void Function1227a00(void* a_self, void* a_target)
{
    auto* vtbl = *reinterpret_cast<void***>(a_target);
    using Fn = void(*)(void*, void*);
    reinterpret_cast<Fn>(vtbl[13])(a_target, static_cast<std::uint8_t*>(a_self) + 0x28);
}

void Function1227a20(void* a_self, void* a_target)
{
    auto* vtbl = *reinterpret_cast<void***>(a_target);
    using Fn = void(*)(void*, void*);
    reinterpret_cast<Fn>(vtbl[14])(a_target, static_cast<std::uint8_t*>(a_self) + 0x28);
}

void Function1236de0(void* a_self, void* a_target)
{
    auto* vtbl = *reinterpret_cast<void***>(a_target);
    using Fn = void(*)(void*, void*);
    reinterpret_cast<Fn>(vtbl[12])(a_target, static_cast<std::uint8_t*>(a_self) + 0x10);
}

void Function1236e00(void* a_self, void* a_target)
{
    auto* vtbl = *reinterpret_cast<void***>(a_target);
    using Fn = void(*)(void*, void*);
    reinterpret_cast<Fn>(vtbl[13])(a_target, static_cast<std::uint8_t*>(a_self) + 0x10);
}



void Function6f2750(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<float*>(p + 0x290) = g_flt_209ea68;
}

void Function702520(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    if (p) *reinterpret_cast<float*>(p + 0x1f4) = g_flt_17f4248;
}

void Function7286d0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    if (p) *reinterpret_cast<float*>(p + 0x2d8) = g_flt_20a6f98;
}

void Function7286f0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    if (p) *reinterpret_cast<float*>(p + 0x2dc) = g_flt_20a6fb0;
}

void Function728710(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    if (p) *reinterpret_cast<float*>(p + 0x204) = g_flt_20b7128;
}

