// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x517420 Function517420
// Adapted bodies: none
#include "FreeFunction_517420.h"

namespace
{
    struct SingletonBase
    {
        virtual ~SingletonBase() = default;
        virtual void Unk_01();
        virtual void Unk_02();
    };

    extern "C" void __fastcall Helper_517aa0(void* a_obj, void* a_arg3, void* a_arg4, std::uint32_t a_flags);  // 0x517aa0
    extern "C" SingletonBase* g_singleton_31fd0e8;  // 0x31fd0e8
    extern "C" SingletonBase* g_singleton_31f4e38;  // 0x31f4e38
    extern "C" SingletonBase* g_singleton_31eeb80;  // 0x31eeb80
}

void Function517420(void* a_arg1, void* a_obj, void* a_arg3, void* a_arg4, std::uint8_t a_flag)
{
    (void)a_arg1;
    Helper_517aa0(a_obj, a_arg3, a_arg4, (static_cast<std::uint32_t>(a_flag) << 5) + 7);
    g_singleton_31fd0e8->Unk_02();
    g_singleton_31f4e38->Unk_02();
    g_singleton_31eeb80->Unk_02();
    *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a_obj) + 0x40) &= ~0x1000u;
}
