// Source exposure: mixed (the pinned image listing; declarations through JsonText.h and FreeFunction_13ecab0.h).
// Code origin: original reconstruction written from the pinned image listing; reuses JsonReader, JsonDocument, JsonErrorState, JsonErrorText, FindJson_13e6bd0, ReadUnsigned_1448b90, ReadBool_1447b10, ReadOptional, DecodeText_13bf730 and DecodeText_13f07a0 from JsonText.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Function1454ec0, Record_1454ec0, Field730_1454ec0, Field7A0_1454ec0, Field800_1454ec0, Field860_1454ec0, Field8C0_1454ec0, Field8C8_1454ec0, Field930_1454ec0, FieldAE0_1454ec0, FieldB28_1454ec0, FieldBA8_1454ec0, FieldC90_1454ec0, FieldF48_1454ec0, FieldF60_1454ec0, Field1568_1454ec0, ConvertBase_144bc30, Convert_14776f0, ReadField_144e850, ReadText_14066f0, ReadText_144efe0, ReadText_144ee00, DecodeText_1439170, Convert_144b270, ReadList_144d6c0, Convert_14786a0, ReadList_144d9a0, Convert_144b0f0, ReadList_14493f0, Convert_14552a0, Convert_144bc80, FindJsonDoc_13e6bd0: GUESS(low) STANDIN
// Text_1b170b0, Text_1b0fb60, Text_1afa860, Text_1af60f0, Text_1afa898, Text_1974148, Text_18f48f0, Text_1b1a158, Text_1b1a164, Text_1a30424, Text_1b1a168, Text_1b1a180, Text_1b1a198, Text_1b1a1a8, Text_1ae0c78, Text_1b1a1c0, Text_1b19750, Text_1b1a1d0, Text_1b19768, and all member/parameter names: GUESS(low) STANDIN
// JsonReader, JsonDocument, JsonErrorState, JsonErrorText, FindJson_13e6bd0, ReadUnsigned_1448b90, ReadBool_1447b10, ReadOptional, DecodeText_13bf730, DecodeText_13f07a0, JsonReader13ecab0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13ecab0.h"
#include "JsonText.h"

struct Record_1454ec0
{
    std::uint8_t  unk000[0x720];  // 0000
    std::uint64_t id720;          // 0720
    std::uint64_t id728;          // 0728
    std::uint8_t  field730[0x70]; // 0730
    std::uint8_t  field7A0[0x60]; // 07A0
    std::uint8_t  field800[0x60]; // 0800
    std::uint8_t  field860[0x60]; // 0860
    std::uint64_t field8C0;       // 08C0
    std::uint8_t  field8C8[0x68]; // 08C8
    std::uint8_t  field930[0x1B0];// 0930
    std::uint8_t  fieldAE0[0x48]; // 0AE0
    std::uint8_t  fieldB28[0x80]; // 0B28
    std::uint8_t  fieldBA8[0xE8]; // 0BA8
    std::uint8_t  fieldC90[0x2B8];// 0C90
    std::uint8_t  fieldF48[0x18]; // 0F48
    std::uint8_t  fieldF60[0x608];// 0F60
    std::uint8_t  field1568[0x28];// 1568
    bool          flag1590;       // 1590
    bool          flag1591;       // 1591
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

void ConvertBase_144bc30(void* a_json, Record_1454ec0* a_value, JsonErrorState* a_state, JsonErrorText* a_message); // callee at 0x144bc30
void Convert_14776f0(void* a_json, std::uint64_t* a_out, JsonErrorState* a_state, JsonErrorText* a_message);      // callee at 0x14776f0
bool ReadField_144e850(JsonReader* a_reader, const char* a_key, void (*a_convert)(void*, std::uint64_t*, JsonErrorState*, JsonErrorText*), std::uint64_t* a_out, bool a_quietErr); // callee at 0x144e850
bool ReadText_14066f0(JsonReader* a_reader, const char* a_key, void* a_out, bool a_quietErr, bool a_quietMissing);  // callee at 0x14066f0
bool ReadText_144efe0(JsonReader* a_reader, const char* a_key, void* a_out, bool a_quietErr, bool a_quietMissing);  // callee at 0x144efe0
bool ReadText_144ee00(JsonReader* a_reader, const char* a_key, void* a_out, bool a_quietErr, bool a_quietMissing);  // callee at 0x144ee00
void DecodeText_1439170(JsonFieldExtractors1JsonNode* a_node, void* a_text);                                        // callee at 0x1439170
void Convert_144b270(void* a_json, void* a_out, JsonErrorState* a_state, JsonErrorText* a_message);                 // callee at 0x144b270
bool ReadList_144d6c0(JsonReader* a_reader, const char* a_key, void (*a_convert)(void*, void*, JsonErrorState*, JsonErrorText*), void* a_out, bool a_quietErr, bool a_quietMissing); // callee at 0x144d6c0
void Convert_14786a0(void* a_json, void* a_out, JsonErrorState* a_state, JsonErrorText* a_message);                 // callee at 0x14786a0
bool ReadList_144d9a0(JsonReader* a_reader, const char* a_key, void (*a_convert)(void*, void*, JsonErrorState*, JsonErrorText*), void* a_out, bool a_quietErr, bool a_quietMissing); // callee at 0x144d9a0
void Convert_144b0f0(void* a_json, void* a_out, JsonErrorState* a_state, JsonErrorText* a_message);                 // callee at 0x144b0f0
bool ReadList_14493f0(JsonReader* a_reader, const char* a_key, void (*a_convert)(void*, void*, JsonErrorState*, JsonErrorText*), void* a_out, bool a_quietErr, bool a_quietMissing); // callee at 0x14493f0
void Convert_14552a0(void* a_json, void* a_out, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_param); // callee at 0x14552a0
void Convert_144bc80(JsonDocument* a_json, void* a_out, JsonErrorState* a_state, JsonErrorText* a_message);         // callee at 0x144bc80
int  FindJsonDoc_13e6bd0(void* a_json, const char* a_path, JsonDocument** a_value);                                 // callee at 0x13e6bd0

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
