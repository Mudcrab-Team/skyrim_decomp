// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779580.cpp:317
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d5b60 BSScript::Internal::CodeTasklet::GetArrayElement
// CI hash: 0x14d5b60 ?GetArrayElement@CodeTasklet@Internal@BSScript@@AEBA_NAEBVVariable@3@HAEAPEAV43@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::GetArrayElement, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779580.cpp (CC0-1.0); Skyrim does not guard the last index of an empty array.
#include "CodeTasklet_14d5b60.h"

// Finds one element of an array value; an error is posted when there is no such element.
bool BSScript::Internal::CodeTasklet::GetArrayElement(const Variable& a_array, std::int32_t a_index, Variable*& a_element) const
{
    bool found = false;
    a_element = nullptr;
    if (a_array.type.IsArray()) {
        BSTSmartPointer<Array> array(a_array.AsArray());
        if (array.ptr) {
            if (a_index >= 0 && static_cast<std::uint32_t>(a_index) < array->size) {
                a_element = &array->Elements()[static_cast<std::uint32_t>(a_index)];
                found = true;
            } else {
                char message[kErrorTextSize];
                FormatErrorText(message, kErrorTextSize, g_arrayIndexFormat, a_index, array->size - 1);
                char text[kErrorTextSize];
                FormatError(pStack, message, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
            }
        } else {
            char text[kErrorTextSize];
            FormatError(pStack, g_noneArrayError, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        }
    } else {
        char text[kErrorTextSize];
        FormatError(pStack, g_noArrayError, ErrorLogger::kError, text, kErrorTextSize);
        rkErrorLogger.PostError(text, ErrorLogger::kError);
        found = false;
    }
    return found;
}
