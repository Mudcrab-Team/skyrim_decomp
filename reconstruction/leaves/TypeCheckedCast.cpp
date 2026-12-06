// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x88acc0 TypeCheckedCast::Op88acc0
// CI hash: 0x88acc0 ?Op88acc0@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x88ad10 TypeCheckedCast::Op88ad10
// CI hash: 0x88ad10 ?Op88ad10@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x88fbb0 TypeCheckedCast::Op88fbb0
// CI hash: 0x88fbb0 ?Op88fbb0@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x895690 TypeCheckedCast::Op895690
// CI hash: 0x895690 ?Op895690@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x896390 TypeCheckedCast::Op896390
// CI hash: 0x896390 ?Op896390@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8a28e0 TypeCheckedCast::Op8a28e0
// CI hash: 0x8a28e0 ?Op8a28e0@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8a3560 TypeCheckedCast::Op8a3560
// CI hash: 0x8a3560 ?Op8a3560@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8be180 TypeCheckedCast::Op8be180
// CI hash: 0x8be180 ?Op8be180@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8bef90 TypeCheckedCast::Op8bef90
// CI hash: 0x8bef90 ?Op8bef90@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8ca440 TypeCheckedCast::Op8ca440
// CI hash: 0x8ca440 ?Op8ca440@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8cb0e0 TypeCheckedCast::Op8cb0e0
// CI hash: 0x8cb0e0 ?Op8cb0e0@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8d2770 TypeCheckedCast::Op8d2770
// CI hash: 0x8d2770 ?Op8d2770@TypeCheckedCast@@SAPEAXPEADI@Z
// 0x8e8560 TypeCheckedCast::Op8e8560
// CI hash: 0x8e8560 ?Op8e8560@TypeCheckedCast@@SAPEAXPEADI@Z
#include "TypeCheckedCast.h"

// Return offset subobject +0x1f8 when runtime type matches expected.
void* TypeCheckedCast::Op88acc0(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x1f8) : nullptr) : nullptr;
}

// Return offset subobject +0x208 when runtime type matches expected.
void* TypeCheckedCast::Op88ad10(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x208) : nullptr) : nullptr;
}

// Return offset subobject +0x238 when runtime type matches expected.
void* TypeCheckedCast::Op88fbb0(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x238) : nullptr) : nullptr;
}

// Return offset subobject +0x208 when runtime type matches expected.
void* TypeCheckedCast::Op895690(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x208) : nullptr) : nullptr;
}

// Return offset subobject +0x220 when runtime type matches expected.
void* TypeCheckedCast::Op896390(char* self, std::uint32_t expected)
{
    return (GetType_89d9c0(self) == expected) ? (self ? (self + 0x220) : nullptr) : nullptr;
}

// Return offset subobject +0x200 when runtime type matches expected.
void* TypeCheckedCast::Op8a28e0(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x200) : nullptr) : nullptr;
}

// Return offset subobject +0x1f0 when runtime type matches expected.
void* TypeCheckedCast::Op8a3560(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x1f0) : nullptr) : nullptr;
}

// Return offset subobject +0x200 when runtime type matches expected.
void* TypeCheckedCast::Op8be180(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x200) : nullptr) : nullptr;
}

// Return offset subobject +0x220 when runtime type matches expected.
void* TypeCheckedCast::Op8bef90(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x220) : nullptr) : nullptr;
}

// Return offset subobject +0x220 when runtime type matches expected.
void* TypeCheckedCast::Op8ca440(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x220) : nullptr) : nullptr;
}

// Return offset subobject +0x230 when runtime type matches expected.
void* TypeCheckedCast::Op8cb0e0(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x230) : nullptr) : nullptr;
}

// Return offset subobject +0x1f0 when runtime type matches expected.
void* TypeCheckedCast::Op8d2770(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x1f0) : nullptr) : nullptr;
}

// Return offset subobject +0x208 when runtime type matches expected.
void* TypeCheckedCast::Op8e8560(char* self, std::uint32_t expected)
{
    return (GetType_861130(self) == expected) ? (self ? (self + 0x208) : nullptr) : nullptr;
}

