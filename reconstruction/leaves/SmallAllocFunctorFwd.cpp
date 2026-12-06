// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x17e410 Functor_8_ce26c0::Op17e410
// CI hash: 0x17e410 ?Op17e410@Functor_8_ce26c0@@QEAA_NII@Z
// 0x19c610 Functor_8_ce26c0::Op19c610
// CI hash: 0x19c610 ?Op19c610@Functor_8_ce26c0@@QEAA_NII@Z
// 0x1de560 Functor_8_ce26c0::Op1de560
// CI hash: 0x1de560 ?Op1de560@Functor_8_ce26c0@@QEAA_NII@Z
// 0x20b8b0 Functor_8_ce26c0::Op20b8b0
// CI hash: 0x20b8b0 ?Op20b8b0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x32ca70 Functor_8_ce26c0::Op32ca70
// CI hash: 0x32ca70 ?Op32ca70@Functor_8_ce26c0@@QEAA_NII@Z
// 0x4390a0 Functor_8_ce26c0::Op4390a0
// CI hash: 0x4390a0 ?Op4390a0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x4e9f30 Functor_8_ce26c0::Op4e9f30
// CI hash: 0x4e9f30 ?Op4e9f30@Functor_8_ce26c0@@QEAA_NII@Z
// 0x4e9f40 Functor_8_ce26c0::Op4e9f40
// CI hash: 0x4e9f40 ?Op4e9f40@Functor_8_ce26c0@@QEAA_NII@Z
// 0x4f3af0 Functor_8_ce26c0::Op4f3af0
// CI hash: 0x4f3af0 ?Op4f3af0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x524540 Functor_8_ce26c0::Op524540
// CI hash: 0x524540 ?Op524540@Functor_8_ce26c0@@QEAA_NII@Z
// 0x551c40 Functor_8_ce26c0::Op551c40
// CI hash: 0x551c40 ?Op551c40@Functor_8_ce26c0@@QEAA_NII@Z
// 0x6bd510 Functor_8_ce26c0::Op6bd510
// CI hash: 0x6bd510 ?Op6bd510@Functor_8_ce26c0@@QEAA_NII@Z
// 0x7a2560 Functor_8_ce26c0::Op7a2560
// CI hash: 0x7a2560 ?Op7a2560@Functor_8_ce26c0@@QEAA_NII@Z
// 0x7a2570 Functor_8_ce26c0::Op7a2570
// CI hash: 0x7a2570 ?Op7a2570@Functor_8_ce26c0@@QEAA_NII@Z
// 0x7a2580 Functor_8_ce26c0::Op7a2580
// CI hash: 0x7a2580 ?Op7a2580@Functor_8_ce26c0@@QEAA_NII@Z
// 0x7a2590 Functor_8_ce26c0::Op7a2590
// CI hash: 0x7a2590 ?Op7a2590@Functor_8_ce26c0@@QEAA_NII@Z
// 0x7dc750 Functor_8_ce26c0::Op7dc750
// CI hash: 0x7dc750 ?Op7dc750@Functor_8_ce26c0@@QEAA_NII@Z
// 0x7dcfe0 Functor_8_ce26c0::Op7dcfe0
// CI hash: 0x7dcfe0 ?Op7dcfe0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x82bb80 Functor_8_ce26c0::Op82bb80
// CI hash: 0x82bb80 ?Op82bb80@Functor_8_ce26c0@@QEAA_NII@Z
// 0x8fc7f0 Functor_8_ce26c0::Op8fc7f0
// CI hash: 0x8fc7f0 ?Op8fc7f0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x91ec00 Functor_8_ce26c0::Op91ec00
// CI hash: 0x91ec00 ?Op91ec00@Functor_8_ce26c0@@QEAA_NII@Z
// 0x93f8b0 Functor_8_ce26c0::Op93f8b0
// CI hash: 0x93f8b0 ?Op93f8b0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x956970 Functor_8_ce26c0::Op956970
// CI hash: 0x956970 ?Op956970@Functor_8_ce26c0@@QEAA_NII@Z
// 0x11c9b50 Functor_8_ce26c0::Op11c9b50
// CI hash: 0x11c9b50 ?Op11c9b50@Functor_8_ce26c0@@QEAA_NII@Z
// 0x1226ec0 Functor_8_ce26c0::Op1226ec0
// CI hash: 0x1226ec0 ?Op1226ec0@Functor_8_ce26c0@@QEAA_NII@Z
// 0x123e6a0 Functor_8_ce26c0::Op123e6a0
// CI hash: 0x123e6a0 ?Op123e6a0@Functor_8_ce26c0@@QEAA_NII@Z
#include "SmallAllocFunctorFwd.h"

// Forward allocation call through member pointer +0x8 with constant 0x10.
bool Functor_8_ce26c0::Op17e410(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x10u);
}

// Forward allocation call through member pointer +0x8 with constant 0x2a0.
bool Functor_8_ce26c0::Op19c610(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x2a0u);
}

// Forward allocation call through member pointer +0x8 with constant 0x400.
bool Functor_8_ce26c0::Op1de560(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x400u);
}

// Forward allocation call through member pointer +0x8 with constant 0x20.
bool Functor_8_ce26c0::Op20b8b0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x20u);
}

// Forward allocation call through member pointer +0x8 with constant 0x8.
bool Functor_8_ce26c0::Op32ca70(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x8u);
}

// Forward allocation call through member pointer +0x8 with constant 0x4.
bool Functor_8_ce26c0::Op4390a0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x4u);
}

// Forward allocation call through member pointer +0x8 with constant 0x18.
bool Functor_8_ce26c0::Op4e9f30(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x18u);
}

// Forward allocation call through member pointer +0x8 with constant 0x40.
bool Functor_8_ce26c0::Op4e9f40(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x40u);
}

// Forward allocation call through member pointer +0x8 with constant 0x70.
bool Functor_8_ce26c0::Op4f3af0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x70u);
}

// Forward allocation call through member pointer +0x8 with constant 0x6c.
bool Functor_8_ce26c0::Op524540(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x6cu);
}

// Forward allocation call through member pointer +0x8 with constant 0x48.
bool Functor_8_ce26c0::Op551c40(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x48u);
}

// Forward allocation call through member pointer +0x8 with constant 0xf0.
bool Functor_8_ce26c0::Op6bd510(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0xf0u);
}

// Forward allocation call through member pointer +0x8 with constant 0x100.
bool Functor_8_ce26c0::Op7a2560(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x100u);
}

// Forward allocation call through member pointer +0x8 with constant 0x28.
bool Functor_8_ce26c0::Op7a2570(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x28u);
}

// Forward allocation call through member pointer +0x8 with constant 0x30.
bool Functor_8_ce26c0::Op7a2580(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x30u);
}

// Forward allocation call through member pointer +0x8 with constant 0x38.
bool Functor_8_ce26c0::Op7a2590(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x38u);
}

// Forward allocation call through member pointer +0x8 with constant 0xa0.
bool Functor_8_ce26c0::Op7dc750(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0xa0u);
}

// Forward allocation call through member pointer +0x8 with constant 0x820.
bool Functor_8_ce26c0::Op7dcfe0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x820u);
}

// Forward allocation call through member pointer +0x8 with constant 0x800.
bool Functor_8_ce26c0::Op82bb80(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x800u);
}

// Forward allocation call through member pointer +0x8 with constant 0x68.
bool Functor_8_ce26c0::Op8fc7f0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x68u);
}

// Forward allocation call through member pointer +0x8 with constant 0xc.
bool Functor_8_ce26c0::Op91ec00(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0xcu);
}

// Forward allocation call through member pointer +0x8 with constant 0xe0.
bool Functor_8_ce26c0::Op93f8b0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0xe0u);
}

// Forward allocation call through member pointer +0x8 with constant 0x24.
bool Functor_8_ce26c0::Op956970(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x24u);
}

// Forward allocation call through member pointer +0x8 with constant 0xb0.
bool Functor_8_ce26c0::Op11c9b50(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0xb0u);
}

// Forward allocation call through member pointer +0x8 with constant 0x78.
bool Functor_8_ce26c0::Op1226ec0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x78u);
}

// Forward allocation call through member pointer +0x8 with constant 0x60.
bool Functor_8_ce26c0::Op123e6a0(std::uint32_t a, std::uint32_t b)
{
    return alloc->Allocate(a, b, 0x60u);
}

