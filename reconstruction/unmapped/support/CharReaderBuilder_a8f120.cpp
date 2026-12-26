// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Reader.h and unmapped/support/Value_a7b1d0.h, labelled there; the sibling decompilation; the pinned image listing).
// Code origin: adapted from JsonCpp src/lib_json, as also copied in the sibling decompilation; adapted bodies: Json::CharReaderBuilder::strictMode.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa8f120 Json::CharReaderBuilder::strictMode
// CI hash: 0xa8f120 ?strictMode@CharReaderBuilder@Json@@SAXPEAVValue@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414a0820.cpp:1978
// Adapted bodies: Json::CharReaderBuilder::strictMode.
#include "CharReaderBuilder_a8f120.h"

// Sets the reader settings that accept only strict documents.
void Json::CharReaderBuilder::strictMode(Json::Value* settings)
{
    // literal: LIBRARY
    (*settings)["allowComments"] = false;
    // literal: LIBRARY
    (*settings)["strictRoot"] = true;
    // literal: LIBRARY
    (*settings)["allowDroppedNullPlaceholders"] = false;
    // literal: LIBRARY
    (*settings)["allowNumericKeys"] = false;
    // literal: LIBRARY
    (*settings)["allowSingleQuotes"] = false;
    // literal: LIBRARY
    (*settings)["failIfExtra"] = true;
    // literal: LIBRARY
    (*settings)["rejectDupKeys"] = true;
}
