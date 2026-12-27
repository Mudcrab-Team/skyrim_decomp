// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xcf9a80 Functioncf9a80
// CI hash: 0xcf9a80 ?Functioncf9a80@@YAPEAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_cf9a80.h"

namespace
{
#pragma pack(push, 4)
    struct EntryA_cf9a80
    {
        std::uint32_t f00;  // 00
        std::uint16_t f04;  // 04
        std::uint16_t unk06;
        std::uint64_t f08;  // 08
        std::uint8_t f10;   // 10
        std::uint8_t unk11[3];
    };
    static_assert(sizeof(EntryA_cf9a80) == 0x14, "EntryA size");

    struct EntryB_cf9a80
    {
        std::uint64_t f00;  // 00
        std::uint8_t f08;   // 08
        std::uint8_t unk09[3];
    };
    static_assert(sizeof(EntryB_cf9a80) == 0x0C, "EntryB size");

    struct EntryC_cf9a80
    {
        std::uint64_t f00;  // 00
        std::uint64_t f08;  // 08
        std::uint64_t f10;  // 10
    };
    static_assert(sizeof(EntryC_cf9a80) == 0x18, "EntryC size");

    struct Objcf9a80
    {
        std::uint32_t unk00;     // 00
        std::uint64_t f04;       // 04
        std::uint64_t f0C;       // 0C
        std::uint32_t f14;       // 14
        std::uint8_t f18;        // 18
        std::uint8_t unk19[3];   // 19
        EntryA_cf9a80 a00, a01, a02, a03, a04, a05, a06, a07, a08, a09;
        EntryA_cf9a80 a10, a11, a12, a13, a14, a15, a16, a17, a18, a19;
        EntryA_cf9a80 a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30;
        std::uint32_t tailA0;    // 288
        std::uint16_t tailA1;    // 28C
        std::uint16_t unk28E;    // 28E
        EntryB_cf9a80 b0, b1, b2, b3, b4, b5, b6, b7;  // 290..2EF
        std::uint64_t f2F0;      // 2F0
        std::uint32_t f2F8;      // 2F8
        std::uint64_t f2FC;      // 2FC
        std::uint64_t f304;      // 304
        EntryC_cf9a80 c00, c01, c02, c03, c04, c05, c06, c07;  // 30C..3CB
        EntryC_cf9a80 c08, c09, c10, c11, c12, c13;            // 3CC..45B
        std::uint64_t f45C;      // 45C
        std::uint64_t f464;      // 464
        std::uint32_t f46C;      // 46C
    };
    static_assert(sizeof(Objcf9a80) == 0x470, "Objcf9a80 size");
#pragma pack(pop)

    // Zeroes an EntryA_cf9a80 slot.
    inline void InitA(EntryA_cf9a80& e)
    {
        e.f00 = 0;
        e.f04 = 0;
        e.f08 = 0;
        e.f10 = 0;
    }

    // Initializes an EntryB_cf9a80 slot with sentinel 0xD.
    inline void InitB(EntryB_cf9a80& e)
    {
        e.f00 = 0xDu;
        e.f08 = 0;
    }

    // Zeroes an EntryC_cf9a80 slot.
    inline void InitC(EntryC_cf9a80& e)
    {
        e.f08 = 0;
        e.f00 = 0;
        e.f10 = 0;
    }

    extern "C" void* g_instance_3210e30;  // 0x3210e30
}

// Registers global singleton pointer and initializes embedded entry arrays.
void* Functioncf9a80(void* a_self)
{
    auto* s = static_cast<Objcf9a80*>(a_self);
    g_instance_3210e30 = s;
    s->f04 = 0;
    s->f0C = 0;
    s->f14 = 0;
    s->f18 = 0;
    InitA(s->a00); InitA(s->a01); InitA(s->a02); InitA(s->a03); InitA(s->a04);
    InitA(s->a05); InitA(s->a06); InitA(s->a07); InitA(s->a08); InitA(s->a09);
    InitA(s->a10); InitA(s->a11); InitA(s->a12); InitA(s->a13); InitA(s->a14);
    InitA(s->a15); InitA(s->a16); InitA(s->a17); InitA(s->a18); InitA(s->a19);
    InitA(s->a20); InitA(s->a21); InitA(s->a22); InitA(s->a23); InitA(s->a24);
    InitA(s->a25); InitA(s->a26); InitA(s->a27); InitA(s->a28); InitA(s->a29);
    InitA(s->a30);
    s->tailA0 = 0;
    s->tailA1 = 0;
    InitB(s->b0); InitB(s->b1); InitB(s->b2); InitB(s->b3);
    InitB(s->b4); InitB(s->b5); InitB(s->b6); InitB(s->b7);
    s->f2F0 = 0;
    s->f2FC = 0;
    s->f2F8 = 0;
    s->f304 = 0;
    InitC(s->c00); InitC(s->c01); InitC(s->c02); InitC(s->c03); InitC(s->c04);
    InitC(s->c05); InitC(s->c06); InitC(s->c07); InitC(s->c08); InitC(s->c09);
    InitC(s->c10); InitC(s->c11); InitC(s->c12); InitC(s->c13);
    s->f464 = 0;
    s->f45C = 0;
    s->f46C = 0;
    return s;
}
