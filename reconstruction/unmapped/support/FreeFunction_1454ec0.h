// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there, some of which take function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing; the members have the types of the merged functions that fill them.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Function1454ec0, Record_1454ec0, BaseItems_1454ec0, LocalizedTexts_1454ec0, Price_1454ec0: GUESS(low) STANDIN
// ConvertBase_144bc30, ParseValue_14776f0, ReadText_14066f0, ReadText_144efe0, ReadText_144ee00, DecodeText_1439170, Convert_144b270, Convert_14786a0, Convert_144b0f0, Convert_14552a0, Convert_144bc80, FindJsonDoc_13e6bd0: GUESS(low) STANDIN; those that are merged have parameter types or a linkage of their own there
// Text_1b170b0, Text_1b0fb60, Text_1afa860, Text_1af60f0, Text_1afa898, Text_1974148, Text_18f48f0, Text_1b1a158, Text_1b1a164, Text_1a30424, Text_1b1a168, Text_1b1a180, Text_1b1a198, Text_1b1a1a8, Text_1ae0c78, Text_1b1a1c0, Text_1b19750, Text_1b1a1d0, Text_1b19768: GUESS(low) STANDIN
// base000, id720, id728, field730, field7A0, field800, field860, field8C0, field8C8, field930, fieldAE0, fieldB28, fieldBA8, fieldC90, fieldF48, fieldF60, field1568, flag1590, flag1591, count, local, unk00, unk08, unk10, unk20: GUESS(low)
// a_json, a_value, a_state, a_message, a_param, a_text, a_reader, a_key, a_out, a_quietErr, a_quietMissing, a_node, a_item, a_path: GUESS(low)
// JsonReader, JsonDocument, JsonErrorState, JsonErrorText, OptionalField, FindJson_13e6bd0, ReadUnsigned_1448b90, ReadBool_1447b10, ReadOptional, DecodeText_13bf730, DecodeText_13f07a0: from JsonText.h, labelled there
// InlineText1270740, InlineText1270a00, InlineText1271060, InlineText12718b0, InlineText1453610, InlineText1453820: from the unmapped/buffers headers of the same names, labelled there
// ReaderRecords139e130, StdVector144cce0, StdElement1457770, StdVector1457830, Records144d6c0, Function144d6c0, Records144d9a0, Function144d9a0, Records14493f0, Record14493f0, Function14493f0, ConfigNode, ParsedValue142c980, ParseField144e850, EntryVector_14552a0, Entry_14552a0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../buffers/InlineText1270740.h"
#include "../buffers/InlineText1270a00.h"
#include "../buffers/InlineText1271060.h"
#include "../buffers/InlineText12718b0.h"
#include "../buffers/InlineText1453610.h"
#include "../buffers/InlineText1453820.h"
#include "FreeFunction_1449100.h"
#include "FreeFunction_14493f0.h"
#include "FreeFunction_144d6c0.h"
#include "FreeFunction_144d9a0.h"
#include "FreeFunction_144e850.h"
#include "FreeFunction_14552a0.h"
#include "JsonText.h"
#include "ReaderRecords139e130.h"

// The list that the base converter fills: room for two items in place, as Records1449100 says.
using BaseItems_1454ec0 = ReaderRecords139e130<std::vector<StdVector144cce0>, 2>;
static_assert(sizeof(BaseItems_1454ec0) == 0x720, "BaseItems_1454ec0 size");

// The list that 0x14552a0 fills: after the block come the number of entries and, as its Capacity says, room for three in place.
struct LocalizedTexts_1454ec0 : EntryVector_14552a0
{
    std::size_t   count;     // 018
    Entry_14552a0 local[3];  // 020
};
static_assert(sizeof(LocalizedTexts_1454ec0) == 0x608, "LocalizedTexts_1454ec0 size");

// What 0x144bc80 fills in: two numbers that are always there, then a time and a number that may be missing.
struct Price_1454ec0
{
    std::int64_t                unk00;  // 00
    std::int32_t                unk08;  // 08
    OptionalField<std::int64_t> unk10;  // 10
    OptionalField<std::int32_t> unk20;  // 20
};
static_assert(offsetof(Price_1454ec0, unk20) == 0x20, "Price_1454ec0::unk20 offset");
static_assert(sizeof(Price_1454ec0) == 0x28, "Price_1454ec0 size");

// Each text has the class that the function decoding into it uses.
struct Record_1454ec0
{
    BaseItems_1454ec0      base000;    // 0000
    std::uint64_t          id720;      // 0720
    std::uint64_t          id728;      // 0728
    InlineText1271060      field730;   // 0730
    InlineText1270a00      field7A0;   // 07A0
    InlineText1270a00      field800;   // 0800
    InlineText1270a00      field860;   // 0860
    std::uint32_t          field8C0;   // 08C0
    InlineText1453820      field8C8;   // 08C8
    InlineText1453610      field930;   // 0930
    InlineText1270740      fieldAE0;   // 0AE0
    Records144d6c0         fieldB28;   // 0B28
    InlineText12718b0      fieldBA8;   // 0BA8
    Records144d9a0         fieldC90;   // 0C90
    Records14493f0         fieldF48;   // 0F48
    LocalizedTexts_1454ec0 fieldF60;   // 0F60
    Price_1454ec0          field1568;  // 1568
    bool                   flag1590;   // 1590
    bool                   flag1591;   // 1591
};
static_assert(offsetof(Record_1454ec0, id720) == 0x720, "Record_1454ec0::id720 offset");
static_assert(offsetof(Record_1454ec0, id728) == 0x728, "Record_1454ec0::id728 offset");
static_assert(offsetof(Record_1454ec0, field730) == 0x730, "Record_1454ec0::field730 offset");
static_assert(offsetof(Record_1454ec0, field7A0) == 0x7A0, "Record_1454ec0::field7A0 offset");
static_assert(offsetof(Record_1454ec0, field800) == 0x800, "Record_1454ec0::field800 offset");
static_assert(offsetof(Record_1454ec0, field860) == 0x860, "Record_1454ec0::field860 offset");
static_assert(offsetof(Record_1454ec0, field8C0) == 0x8C0, "Record_1454ec0::field8C0 offset");
static_assert(offsetof(Record_1454ec0, field8C8) == 0x8C8, "Record_1454ec0::field8C8 offset");
static_assert(offsetof(Record_1454ec0, field930) == 0x930, "Record_1454ec0::field930 offset");
static_assert(offsetof(Record_1454ec0, fieldAE0) == 0xAE0, "Record_1454ec0::fieldAE0 offset");
static_assert(offsetof(Record_1454ec0, fieldB28) == 0xB28, "Record_1454ec0::fieldB28 offset");
static_assert(offsetof(Record_1454ec0, fieldBA8) == 0xBA8, "Record_1454ec0::fieldBA8 offset");
static_assert(offsetof(Record_1454ec0, fieldC90) == 0xC90, "Record_1454ec0::fieldC90 offset");
static_assert(offsetof(Record_1454ec0, fieldF48) == 0xF48, "Record_1454ec0::fieldF48 offset");
static_assert(offsetof(Record_1454ec0, fieldF60) == 0xF60, "Record_1454ec0::fieldF60 offset");
static_assert(offsetof(Record_1454ec0, field1568) == 0x1568, "Record_1454ec0::field1568 offset");
static_assert(offsetof(Record_1454ec0, flag1590) == 0x1590, "Record_1454ec0::flag1590 offset");
static_assert(offsetof(Record_1454ec0, flag1591) == 0x1591, "Record_1454ec0::flag1591 offset");

void ConvertBase_144bc30(void* a_json, BaseItems_1454ec0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // callee at 0x144bc30
ParsedValue142c980 ParseValue_14776f0(const char* a_text);                                                                // callee at 0x14776f0
bool ReadText_14066f0(JsonReader* a_reader, const char* a_key, InlineText1271060* a_out, bool a_quietErr, bool a_quietMissing);  // callee at 0x14066f0
bool ReadText_144efe0(JsonReader* a_reader, const char* a_key, InlineText1453820* a_out, bool a_quietErr, bool a_quietMissing);  // callee at 0x144efe0
bool ReadText_144ee00(JsonReader* a_reader, const char* a_key, InlineText1453610* a_out, bool a_quietErr, bool a_quietMissing);  // callee at 0x144ee00
void DecodeText_1439170(JsonFieldExtractors1JsonNode* a_node, void* a_text);                                              // callee at 0x1439170

// The converters of one list item, with the types that the merged list readers pass.
void Convert_144b270(std::uint64_t a_item, StdElement1457770* a_out, JsonErrorState* a_state, JsonErrorText* a_message);  // callee at 0x144b270
void Convert_14786a0(std::uint64_t a_item, StdVector1457830* a_out, JsonErrorState* a_state, JsonErrorText* a_message);   // callee at 0x14786a0
void Convert_144b0f0(const ConfigNode* a_item, Record14493f0* a_out, JsonErrorState* a_state, JsonErrorText* a_message);  // callee at 0x144b0f0

void Convert_14552a0(void* a_json, EntryVector_14552a0* a_out, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_param);  // callee at 0x14552a0
void Convert_144bc80(JsonDocument* a_json, Price_1454ec0* a_out, JsonErrorState* a_state, JsonErrorText* a_message);                       // callee at 0x144bc80
int  FindJsonDoc_13e6bd0(void* a_json, const char* a_path, JsonDocument** a_value);                                                        // callee at 0x13e6bd0

extern "C" {
extern const char Text_1b170b0[];
extern const char Text_1b0fb60[];
extern const char Text_1afa860[];
extern const char Text_1af60f0[];
extern const char Text_1afa898[];
extern const char Text_1974148[];
extern const char Text_18f48f0[];
extern const char Text_1b1a158[];
extern const char Text_1b1a164[];
extern const char Text_1a30424[];
extern const char Text_1b1a168[];
extern const char Text_1b1a180[];
extern const char Text_1b1a198[];
extern const char Text_1b1a1a8[];
extern const char Text_1ae0c78[];
extern const char Text_1b1a1c0[];
extern const char Text_1b19750[];
extern const char Text_1b1a1d0[];
extern const char Text_1b19768[];
}

void Function1454ec0(void* a_json, Record_1454ec0* a_value, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_param); // compared: 0x1454ec0
