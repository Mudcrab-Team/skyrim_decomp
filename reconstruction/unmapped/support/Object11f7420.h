// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x600c30
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk00, Object11f7420, Object11f7420::Object11f7420, Object11f7420::unk00, Object11f7420::object08, Object11f7420::location10, Object11f7420::location40, Object11f7420::array70: GUESS(low); the class is not identified
// Holder461720, Holder461720::Holder461720, Holder461720::ptr, ArrayStorage11f7420, ArrayStorage11f7420::unk00, ArrayCount11f7420, ArrayCount11f7420::unk00, Array11f7420, Array11f7420::storage, Array11f7420::count: GUESS(low) STANDIN; members built and destroyed out of line
#pragma once

#include <cstddef>
#include <cstdint>

class Holder461720
{
public:
    Holder461720() : ptr(nullptr) {}
    ~Holder461720();  // unwind callee at 0x461720

    void* ptr;  // 00
};

class BSPathingLocation
{
public:
    BSPathingLocation();   // compared callee: 0x11b65c0
    ~BSPathingLocation();  // unwind callee at 0x11b6ab0

    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class ArrayStorage11f7420
{
public:
    ArrayStorage11f7420();   // compared callee: 0xce0cb0
    ~ArrayStorage11f7420();  // unwind callee at 0xce0f30

    std::uint64_t unk00[2];  // 00
};

class ArrayCount11f7420
{
public:
    ArrayCount11f7420();   // compared callee: 0xce0970
    ~ArrayCount11f7420();  // compared callee: 0xce0ca0

    std::uint64_t unk00;  // 00
};

struct Array11f7420
{
    ArrayStorage11f7420 storage;  // 00
    ArrayCount11f7420   count;    // 10
};
static_assert(sizeof(Array11f7420) == 0x18, "Array11f7420 size");

class Object11f7420
{
public:
    Object11f7420();  // compared: 0x11f7420

    std::uint64_t     unk00;       // 00
    Holder461720      object08;    // 08
    BSPathingLocation location10;  // 10
    BSPathingLocation location40;  // 40
    Array11f7420      array70;     // 70
};
static_assert(offsetof(Object11f7420, location10) == 0x10, "Object11f7420::location10 offset");
static_assert(offsetof(Object11f7420, array70) == 0x70, "Object11f7420::array70 offset");
