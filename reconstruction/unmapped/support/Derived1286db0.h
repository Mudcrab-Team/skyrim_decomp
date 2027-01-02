// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSString1286db0, SmallStr1286db0, PluginInfo1286db0, PluginEntry1286db0, PluginSpan1286db0, SubObjF8_1286db0, SubObj110_1286db0, SubObj130_1286db0, Base1286db0, Derived1286db0, Set, HeapCapacity, c_str, GetRequirements, begin, end, data, size, capacity, unk0C, ptr, unk08, sentinel, length, buf, unk00, name, unk7A0, reqPtr, reqSentinel, unk15A8, reqCount, reqInline, count, str08, stdStr18, stdStr38, stdStr58, str78, stdStr88, unkA8, strB0, strC0, strD0, unkE0, objF8, obj110, obj130, title, deps, a_text, a_length, a_other, a_info, a_title, a_plugins, a_entry: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

class BSString1286db0
{
public:
    BSString1286db0() : data(nullptr), size(0), capacity(0) {}
    explicit BSString1286db0(const char* a_text) : data(nullptr), size(0), capacity(0) { Set(a_text); }
    ~BSString1286db0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString1286db0) == 0x10, "BSString1286db0 size");

struct SmallStr1286db0
{
    std::size_t HeapCapacity() const { return static_cast<std::size_t>(sentinel - ptr); }
    const char* c_str() const { return HeapCapacity() > 0 ? ptr : buf; }

    const char*   ptr;       // 00
    std::uint64_t unk08;     // 08
    const char*   sentinel;  // 10
    std::uint64_t length;    // 18
    char          buf[0x50]; // 20
};
static_assert(sizeof(SmallStr1286db0) == 0x70, "SmallStr1286db0 size");

struct PluginInfo1286db0
{
    const SmallStr1286db0* GetRequirements() const { return reqPtr == reqSentinel ? reqInline : reqPtr; }

    std::uint8_t     unk00[0x730];  // 0000
    SmallStr1286db0  name;          // 0730
    std::uint8_t     unk7A0[0xDF8]; // 07A0
    SmallStr1286db0* reqPtr;        // 1598
    SmallStr1286db0* reqSentinel;   // 15A0
    std::uint64_t    unk15A8;       // 15A8
    std::size_t      reqCount;      // 15B0
    SmallStr1286db0  reqInline[1];  // 15B8
};
static_assert(offsetof(PluginInfo1286db0, name) == 0x730, "PluginInfo1286db0::name offset");
static_assert(offsetof(PluginInfo1286db0, reqPtr) == 0x1598, "PluginInfo1286db0::reqPtr offset");
static_assert(offsetof(PluginInfo1286db0, reqCount) == 0x15B0, "PluginInfo1286db0::reqCount offset");
static_assert(offsetof(PluginInfo1286db0, reqInline) == 0x15B8, "PluginInfo1286db0::reqInline offset");

struct PluginEntry1286db0
{
    std::uint8_t    unk00[0x730];  // 0000
    SmallStr1286db0 name;          // 0730
    std::uint8_t    unk7A0[0xDF8]; // 07A0
};
static_assert(offsetof(PluginEntry1286db0, name) == 0x730, "PluginEntry1286db0::name offset");
static_assert(sizeof(PluginEntry1286db0) == 0x1598, "PluginEntry1286db0 size");

struct PluginSpan1286db0
{
    const PluginEntry1286db0* begin() const { return data; }
    const PluginEntry1286db0* end() const { return data + count; }

    PluginEntry1286db0* data;   // 00
    std::size_t         count;  // 08
};
static_assert(sizeof(PluginSpan1286db0) == 0x10, "PluginSpan1286db0 size");

struct SubObjF8_1286db0
{
    ~SubObjF8_1286db0();  // callee at 0x128a130

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(SubObjF8_1286db0) == 0x18, "SubObjF8_1286db0 size");

struct SubObj110_1286db0
{
    ~SubObj110_1286db0();  // callee at 0x1289fb0

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(SubObj110_1286db0) == 0x20, "SubObj110_1286db0 size");

struct SubObj130_1286db0
{
    ~SubObj130_1286db0();  // callee at 0x128a250

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(SubObj130_1286db0) == 0x20, "SubObj130_1286db0 size");

class Base1286db0
{
public:
    explicit Base1286db0(const PluginInfo1286db0& a_info);   // callee at 0x12f1c60
    explicit Base1286db0(const PluginEntry1286db0& a_info);  // callee at 0x12f1c60
    Base1286db0(Base1286db0&& a_other);                      // callee at 0x1288a20

    std::uint64_t     unk00;      // 000
    BSString1286db0   str08;      // 008
    std::string       stdStr18;   // 018
    std::string       stdStr38;   // 038
    std::string       stdStr58;   // 058
    BSString1286db0   str78;      // 078
    std::string       stdStr88;   // 088
    std::uint64_t     unkA8;      // 0A8
    BSString1286db0   strB0;      // 0B0
    BSString1286db0   strC0;      // 0C0
    BSString1286db0   strD0;      // 0D0
    std::uint64_t     unkE0[3];   // 0E0
    SubObjF8_1286db0  objF8;      // 0F8
    SubObj110_1286db0 obj110;     // 110
    SubObj130_1286db0 obj130;     // 130
};
static_assert(offsetof(Base1286db0, str08) == 0x08, "Base1286db0::str08 offset");
static_assert(offsetof(Base1286db0, stdStr18) == 0x18, "Base1286db0::stdStr18 offset");
static_assert(offsetof(Base1286db0, stdStr38) == 0x38, "Base1286db0::stdStr38 offset");
static_assert(offsetof(Base1286db0, stdStr58) == 0x58, "Base1286db0::stdStr58 offset");
static_assert(offsetof(Base1286db0, str78) == 0x78, "Base1286db0::str78 offset");
static_assert(offsetof(Base1286db0, stdStr88) == 0x88, "Base1286db0::stdStr88 offset");
static_assert(offsetof(Base1286db0, strB0) == 0xB0, "Base1286db0::strB0 offset");
static_assert(offsetof(Base1286db0, strC0) == 0xC0, "Base1286db0::strC0 offset");
static_assert(offsetof(Base1286db0, strD0) == 0xD0, "Base1286db0::strD0 offset");
static_assert(offsetof(Base1286db0, objF8) == 0xF8, "Base1286db0::objF8 offset");
static_assert(offsetof(Base1286db0, obj110) == 0x110, "Base1286db0::obj110 offset");
static_assert(offsetof(Base1286db0, obj130) == 0x130, "Base1286db0::obj130 offset");
static_assert(sizeof(Base1286db0) == 0x150, "Base1286db0 size");

class Derived1286db0 : public Base1286db0
{
public:
    Derived1286db0(const char* a_title, const PluginInfo1286db0& a_info, const PluginSpan1286db0& a_plugins);  // compared: 0x1286db0

    BSString1286db0          title;  // 150
    std::vector<Base1286db0> deps;   // 160
};
static_assert(offsetof(Derived1286db0, title) == 0x150, "Derived1286db0::title offset");
static_assert(offsetof(Derived1286db0, deps) == 0x160, "Derived1286db0::deps offset");
