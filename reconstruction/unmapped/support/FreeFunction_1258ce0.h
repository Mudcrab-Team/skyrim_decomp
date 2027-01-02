// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters1.h; sibling decompilation through CheckedOptional.h).
// Code origin: original reconstruction written from the pinned image listing; optional and fixed-text helpers follow merged project headers (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// OptionalBase_1258ce0, OptionalTagA_1258ce0, OptionalTagB_1258ce0, Optional_1258ce0, FixedArray32_1258ce0, FixedText255_1258ce0, FixedText127_1258ce0, FixedText255Copy_1258ce0, TailData_1258ce0, Record_1258ce0, ClearFixedText_1258ce0: GUESS(low) STANDIN
// FixedText1258a30: from unmapped/buffers/FixedText1258a30.h, labelled there
// FixedText1259dd0: from unmapped/buffers/FixedText1259dd0.h, labelled there
// CheckedCopy125ab80, GuardedLogEmitters1, InlineTextShared, WarningLog12586a0, CheckedOptional, TextViewShared, g_text1acd2d8, g_text1acd2e8, g_text1acd260: from included project headers, labelled there
// Get, Append, AppendText, kCapacity, value, hasData, count, elements, unk00, unk08, unk10, unk18, unk20, unk24, unk28, unk138, unk140, unk148, unk150, unk1318, length, text, optA, optB, array, textA, longTextA, longTextB, textB, textC, tail, a_other, a_text, a_count, a_length: GUESS(low)
// Adapted bodies: OptionalBase_1258ce0::Get follows CheckedOptional in unmapped/support/CheckedOptional.h (from momusdigital/f4_decomp@ac7151ed, CC0-1.0) and unmapped/support/ServiceRecord126d8d0.h (this project, CC0-1.0); FixedText255_1258ce0::Append and AppendText follow unmapped/buffers/FixedText1258a30.h (this project, CC0-1.0); FixedText127_1258ce0::Append and AppendText follow unmapped/buffers/FixedText12fb270.cpp (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/CheckedCopy125ab80.h"
#include "../buffers/FixedText1258a30.h"
#include "../buffers/FixedText1259dd0.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedOptional.h"
#include "WarningLog12586a0.h"

template <class T>
struct OptionalBase_1258ce0
{
    OptionalBase_1258ce0(const OptionalBase_1258ce0& a_other) :
        hasData(a_other.hasData)
    {
        if (a_other.hasData) {
            ::new (static_cast<void*>(&value)) T(a_other.Get());
        }
    }

    ~OptionalBase_1258ce0();

    const T& Get() const
    {
        if (!hasData && TextViewShared::ReportFailure128e9d0(g_text1acd2d8, g_text1acd2e8, g_text1acd260, 362)) {
            // Stop in the debugger when the report asks for it.
            __debugbreak();
        }
        return value;
    }

    union
    {
        T value;  // 00
    };
    bool hasData;  // 08
};

struct OptionalTagA_1258ce0
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(OptionalTagA_1258ce0) == 0x08, "OptionalTagA_1258ce0 size");

struct OptionalTagB_1258ce0
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(OptionalTagB_1258ce0) == 0x08, "OptionalTagB_1258ce0 size");

template <class T>
struct Optional_1258ce0 : OptionalBase_1258ce0<T>
{
    Optional_1258ce0(const Optional_1258ce0& a_other) :
        OptionalBase_1258ce0<T>(a_other)
    {}

    ~Optional_1258ce0();  // callees at 0x12592e0 (OptionalTagA_1258ce0) and 0x12592c0 (OptionalTagB_1258ce0)
};
static_assert(sizeof(Optional_1258ce0<OptionalTagA_1258ce0>) == 0x10, "Optional_1258ce0<A> size");
static_assert(sizeof(Optional_1258ce0<OptionalTagB_1258ce0>) == 0x10, "Optional_1258ce0<B> size");

// Resets a fixed-capacity text buffer to empty.
inline void ClearFixedText_1258ce0(std::size_t& a_length, char* a_text);

inline void ClearFixedText_1258ce0(std::size_t& a_length, char* a_text)
{
    a_length = 0;
    a_text[0] = 0;
}

struct FixedArray32_1258ce0
{
    FixedArray32_1258ce0(const FixedArray32_1258ce0& a_other) :
        count(0)
    {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            ::new (static_cast<void*>(&elements[i])) std::uint64_t(a_other.elements[i]);
        }
        count = a_other.count;
    }

    ~FixedArray32_1258ce0();  // callee at 0x12592b0

    std::size_t count;  // 00
    union
    {
        std::uint64_t elements[32];  // 08
    };
};
static_assert(sizeof(FixedArray32_1258ce0) == 0x108, "FixedArray32_1258ce0 size");

struct FixedText255_1258ce0
{
    static constexpr std::size_t kCapacity = 0xFF;

    FixedText255_1258ce0(const FixedText255_1258ce0& a_other) :
        length(0)
    {
        text[0] = 0;
        Append(a_other.text, a_other.length);
    }

    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
            return;
        }
        if (a_count) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        }
    }

    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        GuardedLogEmitters1::Wrap125a220(this, length + a_count <= kCapacity, InlineTextShared::text1acd350);
        const std::size_t room = kCapacity - length;
        if (a_count >= room) {
            a_count = room;
        }
        CheckedCopy125ab80::Copy(text + length, a_count, a_text, a_count);
        length += a_count;
        text[length] = 0;
    }

    std::size_t unk00;                // 00
    std::size_t length;               // 08
    char        text[kCapacity + 1];  // 10
};
static_assert(sizeof(FixedText255_1258ce0) == 0x110, "FixedText255_1258ce0 size");

struct FixedText127_1258ce0
{
    static constexpr std::size_t kCapacity = 0x7F;

    FixedText127_1258ce0(const FixedText127_1258ce0& a_other) :
        length(0)
    {
        text[0] = 0;
        Append(a_other.text, a_other.length);
    }

    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
            return;
        }
        if (a_count) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        }
    }

    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        GuardedLogEmitters1::Wrap125a3a0(this, true, InlineTextShared::text1acd350);
        std::size_t room = kCapacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy125ab80::Copy(text + length, room, a_text, room);
        length += room;
        text[length] = 0;
    }

    std::size_t unk00;                // 00
    std::size_t length;               // 08
    char        text[kCapacity + 1];  // 10
};
static_assert(sizeof(FixedText127_1258ce0) == 0x90, "FixedText127_1258ce0 size");

struct FixedText255Copy_1258ce0 : FixedText1259dd0
{
    FixedText255Copy_1258ce0(const FixedText255Copy_1258ce0& a_other)
    {
        ClearFixedText_1258ce0(length, text);
        Append(a_other.text, a_other.length);
    }
};
static_assert(sizeof(FixedText255Copy_1258ce0) == 0x110, "FixedText255Copy_1258ce0 size");

// The last settings of the record. The function at 0x12f8ee0 makes an empty record with both flags false and sets the four
// numbers as doubles.
struct TailData_1258ce0
{
    bool   unk00;  // 00
    double unk08;  // 08
    double unk10;  // 10
    double unk18;  // 18
    double unk20;  // 20
    bool   unk28;  // 28
};
static_assert(offsetof(TailData_1258ce0, unk28) == 0x28, "TailData_1258ce0::unk28 offset");
static_assert(sizeof(TailData_1258ce0) == 0x30, "TailData_1258ce0 size");

// Copy-constructs a record containing optionals, a fixed array, fixed-capacity strings, and trailing scalar fields.
struct Record_1258ce0
{
    Record_1258ce0(const Record_1258ce0& a_other);  // compared: 0x1258ce0

    Optional_1258ce0<OptionalTagA_1258ce0> optA;  // 0000
    Optional_1258ce0<OptionalTagB_1258ce0> optB;  // 0010
    std::uint32_t            unk20;      // 0020
    std::uint8_t             unk24;      // 0024
    std::uint32_t            unk28;      // 0028
    FixedArray32_1258ce0     array;      // 0030
    std::uint32_t            unk138;     // 0138
    std::uint64_t            unk140;     // 0140
    std::uint32_t            unk148;     // 0148
    std::uint64_t            unk150;     // 0150
    FixedText255_1258ce0     textA;      // 0158
    FixedText1258a30         longTextA;  // 0268
    FixedText1258a30         longTextB;  // 0A78
    FixedText127_1258ce0     textB;      // 1288
    std::uint8_t             unk1318;    // 1318
    FixedText255Copy_1258ce0 textC;      // 1320
    TailData_1258ce0         tail;       // 1430
};
static_assert(offsetof(Record_1258ce0, optB) == 0x10, "Record_1258ce0::optB offset");
static_assert(offsetof(Record_1258ce0, unk20) == 0x20, "Record_1258ce0::unk20 offset");
static_assert(offsetof(Record_1258ce0, array) == 0x30, "Record_1258ce0::array offset");
static_assert(offsetof(Record_1258ce0, unk138) == 0x138, "Record_1258ce0::unk138 offset");
static_assert(offsetof(Record_1258ce0, textA) == 0x158, "Record_1258ce0::textA offset");
static_assert(offsetof(Record_1258ce0, longTextA) == 0x268, "Record_1258ce0::longTextA offset");
static_assert(offsetof(Record_1258ce0, longTextB) == 0xA78, "Record_1258ce0::longTextB offset");
static_assert(offsetof(Record_1258ce0, textB) == 0x1288, "Record_1258ce0::textB offset");
static_assert(offsetof(Record_1258ce0, unk1318) == 0x1318, "Record_1258ce0::unk1318 offset");
static_assert(offsetof(Record_1258ce0, textC) == 0x1320, "Record_1258ce0::textC offset");
static_assert(offsetof(Record_1258ce0, tail) == 0x1430, "Record_1258ce0::tail offset");
static_assert(sizeof(Record_1258ce0) == 0x1460, "Record_1258ce0 size");
