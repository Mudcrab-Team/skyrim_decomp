// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; this project's merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd26aa0 Functiond26aa0
// Adapted bodies: ValueStack_d26aa0::TopIndex, PushSlot, Pop and PopItems follow PagedStackcf69d0 in this project's thirdparty/scaleform/PagedStackcf69d0.h (its own project-written bodies).
#include "FreeFunction_d26aa0.h"

// Pushes the arguments that a format string describes, calls a script function with them and removes them again.
bool Functiond26aa0(
    const Value_d26aa0* a_function,
    Value_d26aa0*       a_result,
    const Value_d26aa0* a_this,
    Environment_d26aa0* a_environment,
    const char*         a_argumentFormat,
    std::va_list        a_arguments,
    const char*         a_methodName)
{
    std::int32_t argumentCount = 0;
    if (a_argumentFormat) {
        const std::uint32_t startIndex = a_environment->stack.TopIndex();
        const char*         cursor = a_argumentFormat;
        for (;;) {
            char c = *cursor++;
            if (c == 0) {
                break;
            }

            if (c == '%') {
                c = *cursor++;
                if (c == 'd') {
                    a_environment->stack.Push(va_arg(a_arguments, std::int32_t));
                } else if (c == 'u') {
                    a_environment->stack.Push(Value_d26aa0());
                } else if (c == 'n') {
                    a_environment->stack.Push(Value_d26aa0::kNullValue);
                } else if (c == 'b') {
                    a_environment->stack.Push(va_arg(a_arguments, std::int32_t) != 0);
                } else if (c == 'f') {
                    a_environment->stack.Push(static_cast<double>(va_arg(a_arguments, double)));
                } else if (c == 'h') {
                    c = *cursor++;
                    if (c == 'f') {
                        a_environment->stack.Push(static_cast<double>(va_arg(a_arguments, double)));
                    } else {
                        a_environment->LogScriptError(g_badWideFormat_1a28e98, a_methodName, a_argumentFormat, c);
                    }
                } else if (c == 's') {
                    a_environment->stack.Push(StringRef_d26aa0(a_environment->GetStringManager()->CreateString(va_arg(a_arguments, const char*))));
                } else if (c == 'l') {
                    c = *cursor++;
                    if (c == 's') {
                        a_environment->stack.Push(StringRef_d26aa0(a_environment->GetStringManager()->CreateWideString(va_arg(a_arguments, const wchar_t*))));
                    } else {
                        a_environment->LogScriptError(g_badLongFormat_1a28ed8, a_methodName, a_argumentFormat, c);
                    }
                } else {
                    a_environment->LogScriptError(g_badFormat_1a28f18, a_methodName, a_argumentFormat, c);
                }
            } else {
                a_environment->LogScriptError(g_badCharacter_1a28f50, a_methodName, a_argumentFormat, c);
            }

            // Blanks and commas only separate the argument descriptions.
            while ((c = *cursor) != 0 && (c == ' ' || c == 9 || c == ',')) {
                ++cursor;
            }
        }

        // The first argument must lie on top, so turn the pushed values around.
        argumentCount = static_cast<std::int32_t>(a_environment->stack.TopIndex() - startIndex);
        for (std::int32_t i = 0; i < argumentCount >> 1; ++i) {
            Value_d26aa0* upper = a_environment->stack.At(startIndex + argumentCount - i);
            Value_d26aa0* lower = a_environment->stack.At(startIndex + 1 + i);
            Value_d26aa0  saved(*lower);
            *lower = *upper;
            *upper = saved;
        }
    }

    const bool called = InvokeWithStackArguments(a_function, a_result, a_this, a_environment, argumentCount, a_environment->stack.TopIndex(), a_methodName);
    a_environment->stack.PopItems(argumentCount);
    return called;
}
