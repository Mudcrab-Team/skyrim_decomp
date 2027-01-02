// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString90ed30, EntryA90ed30, EntryB90ed30, Array90ed30, BinaryStream90ed30, File90ed30, HeaderA90ed30, HeaderB90ed30, WriteFn90ed30: GUESS(low) STANDIN
// g_pathFormat, g_entryFormat, g_newline, g_headerA, g_headerB, g_arrayA, g_arrayB, FormatString90ed30, Function90ed30: GUESS(low)
// data, capacity, unk0C, size, field00, unk08, field10, unk18, skip29, unk2A, skip2C, unk2D, absoluteCurrentPos, readFn, writeFn, unk20, IsOpen, Open, Write, text, c_str: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct FixedString90ed30
{
    const char* c_str() const;

    const char* data;  // 00
};

struct EntryA90ed30
{
    FixedString90ed30 field00;      // 00
    std::uint64_t     unk08;        // 08
    FixedString90ed30 field10;      // 10
    std::uint8_t      unk18[0x11];  // 18
    bool              skip29;       // 29
    std::uint8_t      unk2A[0x06];  // 2A
};
static_assert(offsetof(EntryA90ed30, field10) == 0x10, "EntryA90ed30::field10 offset");
static_assert(offsetof(EntryA90ed30, skip29) == 0x29, "EntryA90ed30::skip29 offset");
static_assert(sizeof(EntryA90ed30) == 0x30, "EntryA90ed30 size");

struct EntryB90ed30
{
    FixedString90ed30 field00;      // 00
    std::uint64_t     unk08;        // 08
    FixedString90ed30 field10;      // 10
    std::uint8_t      unk18[0x14];  // 18
    bool              skip2C;       // 2C
    std::uint8_t      unk2D[0x03];  // 2D
};
static_assert(offsetof(EntryB90ed30, field10) == 0x10, "EntryB90ed30::field10 offset");
static_assert(offsetof(EntryB90ed30, skip2C) == 0x2C, "EntryB90ed30::skip2C offset");
static_assert(sizeof(EntryB90ed30) == 0x30, "EntryB90ed30 size");

template <class T>
struct Array90ed30
{
    bool          empty() const { return count == 0; }
    std::uint32_t size() const { return count; }
    const T&      operator[](std::uint32_t a_index) const { return data[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(Array90ed30<EntryA90ed30>, count) == 0x10, "Array90ed30::count offset");

struct HeaderA90ed30
{
    char text[11];  // 00
};
static_assert(sizeof(HeaderA90ed30) == 11, "HeaderA90ed30 size");

struct HeaderB90ed30
{
    char text[12];  // 00
};
static_assert(sizeof(HeaderB90ed30) == 12, "HeaderB90ed30 size");

class BinaryStream90ed30
{
public:
    using WriteFn90ed30 = std::uint32_t (*)(BinaryStream90ed30*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~BinaryStream90ed30();
    virtual bool IsOpen() const;  // +0x08

    std::uint32_t Write(const void* a_buffer, std::uint32_t a_size)
    {
        std::uint32_t componentSize = 1;
        const std::uint32_t bytesWritten = writeFn(this, a_buffer, a_size, &componentSize, 1);
        absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    void*         readFn;              // 10
    WriteFn90ed30 writeFn;             // 18
};
static_assert(offsetof(BinaryStream90ed30, writeFn) == 0x18, "BinaryStream90ed30::writeFn offset");

class File90ed30 : public BinaryStream90ed30
{
public:
    File90ed30(const char* a_name, std::uint32_t a_mode, std::uint32_t a_bufferSize, bool a_textMode);  // callee at 0xebe730
    ~File90ed30() override;                                                                             // callee at 0xebeb50

    bool Open(bool a_create, bool a_textMode);  // callee at 0xebece0

    std::uint8_t unk20[0x160];  // 20
};
static_assert(sizeof(File90ed30) == 0x180, "File90ed30 size");

extern const char               g_pathFormat[];   // rva: 0x17f74c0
extern const char               g_entryFormat[];  // rva: 0x1970bb0
extern const char               g_newline[];      // rva: 0x18024a0
extern const HeaderA90ed30      g_headerA;        // rva: 0x1970ba0
extern const HeaderB90ed30      g_headerB;        // rva: 0x1970bb8
extern Array90ed30<EntryA90ed30> g_arrayA;        // rva: 0x3256038
extern Array90ed30<EntryB90ed30> g_arrayB;        // rva: 0x3256050

inline const char* FixedString90ed30::c_str() const
{
    // literal: OBSERVED; empty string
    return data ? data : "";
}

extern "C" int FormatString90ed30(char* a_dest, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
void Function90ed30(const char* a_arg1);                                               // compared: 0x90ed30
