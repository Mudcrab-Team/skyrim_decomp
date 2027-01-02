// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; uses the merged readers of the included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x1454ec0 Function1454ec0
// Adapted bodies: none.
#include "FreeFunction_1454ec0.h"

// Initializes a JSON reader with the converter name, document, error state, and error buffer.
static inline void InitReader_1454ec0(JsonReader& a_reader, const char* a_name, void* a_json, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_reader.name = a_name;
    a_reader.doc = a_json;
    a_reader.errState = a_state;
    a_reader.errBuf = a_message;
}

// Reads JSON fields into a_value after converting its base part, stopping on the first required-field error.
void Function1454ec0(void* a_json, Record_1454ec0* a_value, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_param)
{
    JsonReader bools;
    JsonReader ids;
    JsonReader lists;
    JsonReader enums;

    {
        InitReader_1454ec0(bools, Text_1b170b0, a_json, a_state, a_message);
        InitReader_1454ec0(ids, Text_1b170b0, a_json, a_state, a_message);
        JsonReader texts = { Text_1b170b0, a_json, a_state, a_message };
        InitReader_1454ec0(lists, Text_1b170b0, a_json, a_state, a_message);
        InitReader_1454ec0(enums, Text_1b170b0, a_json, a_state, a_message);

        a_state->code = 0;
        ConvertBase_144bc30(a_json, &a_value->base000, a_state, a_message);
        if (a_state->code != 0) {
            return;
        }

        {
            std::uint64_t val = 0;
            if (!ReadUnsigned_1448b90(&ids, Text_1b0fb60, &val, false, false)) {
                return;
            }
            a_value->id720 = val;
        }
        {
            std::uint64_t val = 0;
            if (!ReadUnsigned_1448b90(&ids, Text_1afa860, &val, false, false)) {
                return;
            }
            a_value->id728 = val;
        }
        if (!ParseField144e850(&enums, Text_1af60f0, &ParseValue_14776f0, &a_value->field8C0, false)) {
            return;
        }
        if (!ReadText_14066f0(&texts, Text_1afa898, &a_value->field730, false, false)) {
            return;
        }
        if (!ReadText_144efe0(&texts, Text_1974148, &a_value->field8C8, false, false)) {
            return;
        }
        if (!ReadText_144ee00(&texts, Text_18f48f0, &a_value->field930, false, false)) {
            return;
        }
    }

    ReadOptional(a_json, Text_1b1a158, &DecodeText_13f07a0, &a_value->field7A0);
    ReadOptional(a_json, Text_1b1a164, &DecodeText_13bf730, &a_value->fieldAE0);
    ReadOptional(a_json, Text_1a30424, &DecodeText_1439170, &a_value->fieldBA8);
    ReadOptional(a_json, Text_1b1a168, &DecodeText_13f07a0, &a_value->field860);
    ReadOptional(a_json, Text_1b1a180, &DecodeText_13f07a0, &a_value->field800);

    ReadBool_1447b10(&bools, Text_1b1a198, &a_value->flag1590, true, false);
    ReadBool_1447b10(&bools, Text_1b1a1a8, &a_value->flag1591, false, false);

    Function144d6c0(&lists, Text_1ae0c78, &Convert_144b270, &a_value->fieldB28, true, false);
    if (a_state->code != 0) {
        return;
    }
    Function144d9a0(&lists, Text_1b1a1c0, &Convert_14786a0, &a_value->fieldC90, true, false);
    if (a_state->code != 0) {
        return;
    }
    Function14493f0(&lists, Text_1b19750, &Convert_144b0f0, &a_value->fieldF48, true, false);
    if (a_state->code != 0) {
        return;
    }

    {
        void* subObject;
        if (FindJson_13e6bd0(a_json, Text_1b1a1d0, &subObject) == 0) {
            Convert_14552a0(subObject, &a_value->fieldF60, a_state, a_message, a_param);
        }
    }
    if (a_state->code != 0) {
        return;
    }
    {
        JsonDocument* subDoc;
        if (FindJsonDoc_13e6bd0(a_json, Text_1b19768, &subDoc) == 0 && subDoc->type != 6) {
            Convert_144bc80(subDoc, &a_value->field1568, a_state, a_message);
        }
    }
}
