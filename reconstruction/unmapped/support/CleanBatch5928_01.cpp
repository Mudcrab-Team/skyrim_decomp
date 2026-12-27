// Source exposure: mixed (pinned image listings only).
// Code origin: original clean-room reconstructions from the pinned image listings; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x100f180 Function100f180
// 0x11d1f80 Function11d1f80
// 0x14acc80 Function14acc80
// 0x14accf0 Function14accf0
// 0x19c810 Function19c810
// 0x19cf10 Function19cf10
// 0x1e0a00 Function1e0a00
// 0x252b70 Function252b70
// 0x252b90 Function252b90
// 0x32c240 Function32c240
// 0x45acc0 Function45acc0
// 0x45d100 Function45d100
// 0x875380 Function875380
// 0xeaf620 Functioneaf620
// 0xf5f0d0 Functionf5f0d0
// 0xf63010 Functionf63010
// 0x449820 Function449820
// 0x472980 Function472980
// 0x4a0930 Function4a0930
// 0x4a0ce0 Function4a0ce0
// 0x4279b0 Function4279b0
// 0x4a5650 Function4a5650
// 0xbb43e0 Functionbb43e0
// 0x1295f80 Function1295f80
// 0x3b7b60 Function3b7b60
// 0x7f7180 Function7f7180
// 0x1047cc0 Function1047cc0
// 0x1047ce0 Function1047ce0
// 0x1091ab0 Function1091ab0
// 0x1091ad0 Function1091ad0
// 0x10931a0 Function10931a0
// 0x10931c0 Function10931c0
// 0x1257e50 Function1257e50
// 0x6f2210 Function6f2210
// 0x6fd9a0 Function6fd9a0
// 0x1066160 Function1066160
// 0x10661d0 Function10661d0
// 0x1098710 Function1098710
// 0x6f4030 Function6f4030
// 0x6ff3e0 Function6ff3e0
// 0x71fe20 Function71fe20
// 0x75d370 Function75d370
// 0x6f35b0 Function6f35b0
// 0x6f4560 Function6f4560
// 0x6fd960 Function6fd960
// 0x7025a0 Function7025a0
// 0x432b70 Function432b70
// 0x7023c0 Function7023c0
// 0x7024d0 Function7024d0
// 0x702fb0 Function702fb0
// 0x702ff0 Function702ff0
// 0x703010 Function703010
// 0x703030 Function703030
// 0x725330 Function725330
// 0x725be0 Function725be0
#include "CleanBatch5928_01.h"

#include <intrin.h>

namespace
{
    extern "C" char g_data_331c458;  // 0x331c458
}

void Function100f180(void* a_unused, void* a_obj)
{
    (void)a_unused;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(a_obj) + 0x20));
}

void Function11d1f80(void* a_obj)
{
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(a_obj) + -0x30));
}

std::uint16_t Function14acc80(const void* a_self)
{
    return *reinterpret_cast<const std::uint16_t*>(static_cast<const std::uint8_t*>(a_self) + 0x38);
}

std::uint16_t Function14accf0(const void* a_self)
{
    return *reinterpret_cast<const std::uint16_t*>(static_cast<const std::uint8_t*>(a_self) + 0x38);
}

void Function19c810(void* a_obj)
{
    _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(a_obj) + 0x14));
}

void Function19cf10(void* a_obj)
{
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(a_obj) + 0x14));
}

std::uint8_t Function1e0a00(const void* a_self)
{
    return *reinterpret_cast<const std::uint8_t*>(static_cast<const std::uint8_t*>(a_self) + 0x14);
}

std::uint8_t Function252b70(const void* a_self)
{
    return *reinterpret_cast<const std::uint8_t*>(static_cast<const std::uint8_t*>(a_self) + 0x18);
}

std::uint64_t Function252b90(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
}

std::uint8_t Function32c240(const void* a_self)
{
    return *reinterpret_cast<const std::uint8_t*>(static_cast<const std::uint8_t*>(a_self) + 0xb);
}

std::uint64_t Function45acc0(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x30);
}

std::uint64_t Function45d100(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x30);
}

std::uint64_t Function875380(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x8);
}

std::uint64_t Functioneaf620(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x30);
}

std::uint16_t Functionf5f0d0(const void* a_self)
{
    return *reinterpret_cast<const std::uint16_t*>(static_cast<const std::uint8_t*>(a_self) + 0x50);
}

std::uint64_t Functionf63010(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x48);
}

float Function449820(const void* a_self)
{
    return *reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(a_self) + 0xc);
}

float Function472980(const void* a_self)
{
    return *reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(a_self) + 0x1c);
}

void Function4a0930(void* a_self)
{
    auto* p = reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a_self) + 0x0);
    *p = _byteswap_ulong(*p);
}

void Function4a0ce0(void* a_self)
{
    auto* p = reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a_self) + 0x0);
    *p = _byteswap_ulong(*p);
}

bool Function4279b0(const void* a_self)
{
    return *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a_self) + 0x48) != static_cast<std::uint64_t>(0x0);
}

void Function4a5650(void* a_self)
{
    auto* p = reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a_self) + 0x8);
    *p = _byteswap_ulong(*p);
}

bool Functionbb43e0(const void* a_self)
{
    return *reinterpret_cast<const std::uint8_t*>(static_cast<const std::uint8_t*>(a_self) + 0xa8) != static_cast<std::uint8_t>(0x2);
}

bool Function1295f80(const void* a_self)
{
    return *reinterpret_cast<const std::uint16_t*>(static_cast<const std::uint8_t*>(a_self) + 0x88) != static_cast<std::uint16_t>(0x0);
}

std::uint32_t Function3b7b60(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x30);
    return p ? *reinterpret_cast<const std::uint32_t*>(static_cast<const std::uint8_t*>(p) + 0x14) : 0;
}

std::uint32_t Function7f7180(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x28);
    return p ? *reinterpret_cast<const std::uint32_t*>(static_cast<const std::uint8_t*>(p) + 0x30) : 0;
}

std::uint64_t Function1047cc0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x10) : 0;
}

std::uint64_t Function1047ce0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x10) : 0;
}

std::uint64_t Function1091ab0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x28) : 0;
}

std::uint64_t Function1091ad0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x30) : 0;
}

std::uint64_t Function10931a0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x10) : 0;
}

std::uint64_t Function10931c0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x10) : 0;
}

std::uint64_t Function1257e50(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x40);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x20) : 0;
}

std::uint64_t Function6f2210(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x28) : 0;
}

std::uint32_t Function6fd9a0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint32_t*>(static_cast<const std::uint8_t*>(p) + 0x390) : 0;
}

std::uint64_t Function1066160(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x2b0);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x18) : 0;
}

std::uint64_t Function10661d0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x2c0);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x18) : 0;
}

std::uint64_t Function1098710(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x590);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x10) : 0;
}

std::uint64_t Function6f4030(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x218) : 0;
}

std::uint64_t Function6ff3e0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x348) : 0;
}

std::uint64_t Function71fe20(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x8);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x240) : 0;
}

std::uint64_t Function75d370(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0xbe0);
    return p ? *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(p) + 0x20) : 0;
}

float Function6f35b0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(p) + 0x340) : 0.0f;
}

float Function6f4560(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(p) + 0xdc) : 0.0f;
}

float Function6fd960(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(p) + 0x3ac) : 0.0f;
}

float Function7025a0(const void* a_self)
{
    const auto* p = *reinterpret_cast<const std::uint8_t* const*>(static_cast<const std::uint8_t*>(a_self) + 0x10);
    return p ? *reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(p) + 0x328) : 0.0f;
}

void* Function432b70(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0xa0) : static_cast<void*>(&g_data_331c458);
}

void* Function7023c0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0x418) : static_cast<void*>(&g_data_331c458);
}

void* Function7024d0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0x424) : static_cast<void*>(&g_data_331c458);
}

void* Function702fb0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0x88) : static_cast<void*>(&g_data_331c458);
}

void* Function702ff0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0xa0) : static_cast<void*>(&g_data_331c458);
}

void* Function703010(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0xac) : static_cast<void*>(&g_data_331c458);
}

void* Function703030(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x10);
    return p ? (p + 0xb8) : static_cast<void*>(&g_data_331c458);
}

void* Function725330(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    return p ? (p + 0xd4) : static_cast<void*>(&g_data_331c458);
}

void* Function725be0(void* a_self)
{
    auto* p = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(a_self) + 0x8);
    return p ? (p + 0xc8) : static_cast<void*>(&g_data_331c458);
}

