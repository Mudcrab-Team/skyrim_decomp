// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; this project's merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6b410 Functiond6b410
// Adapted bodies: ValueStack_d6b410::TopIndex, Push and PopItems follow PagedStackcf69d0 in this project's thirdparty/scaleform/PagedStackcf69d0.h (its own project-written bodies); the FunctionCall_d6b410 constructor and destructor and RefObject_d6b410::Release follow FnCall_d26750 and RefObject_d26750 in its FreeFunction_d26750.h (CC0-1.0).
#include "FreeFunction_d6b410.h"

#include <cstring>

// Compares two entries of a script array with the script's own function, as numbers or as text.
std::int32_t Functiond6b410(const SortOrder_d6b410* a_order, const Value_d6b410* a_first, const Value_d6b410* a_second)
{
    Value_d6b410        missing;
    const Value_d6b410& first = a_first ? *a_first : missing;
    const Value_d6b410& second = a_second ? *a_second : missing;
    std::int32_t        result = 0;

    if (a_order->compare.function) {
        Value_d6b410 returned;
        a_order->environment->stack.Push(second);
        a_order->environment->stack.Push(first);
        FunctionCall_d6b410 call(&returned, a_order->thisObject, a_order->environment, 2, a_order->environment->stack.TopIndex());
        a_order->compare.Invoke(call, nullptr);
        a_order->environment->stack.PopItems(2);
        if (call.result) {
            return a_order->Directed(static_cast<std::int32_t>(call.result->ToNumber(a_order->environment)));
        }
    } else {
        double firstNumber = 0.0;
        double secondNumber = 0.0;
        if (a_order->flags & SortOrder_d6b410::kNumeric) {
            bool firstIsNumber;
            if (first.IsNumber()) {
                firstNumber = first.ToNumber(a_order->environment);
                firstIsNumber = true;
            } else {
                const StringRef_d6b410 text = first.ToString(a_order->environment, -1, false);
                firstIsNumber = ReadNumber(text.ToCStr(), firstNumber);
            }

            bool secondIsNumber;
            if (second.IsNumber()) {
                secondNumber = second.ToNumber(a_order->environment);
                secondIsNumber = true;
            } else {
                const StringRef_d6b410 text = second.ToString(a_order->environment, -1, false);
                secondIsNumber = ReadNumber(text.ToCStr(), secondNumber);
            }

            if (firstIsNumber && secondIsNumber) {
                if (firstNumber < secondNumber) {
                    result = -1;
                }
                if (firstNumber > secondNumber) {
                    result = 1;
                }
                return a_order->Directed(result);
            }
        }

        // Entries that are not both numbers compare as text.
        {
            const StringRef_d6b410 firstText = first.ToString(a_order->environment, -1, false);
            const StringRef_d6b410 secondText = second.ToString(a_order->environment, -1, false);
            if (a_order->flags & SortOrder_d6b410::kLocale) {
                result = firstText.LocaleCompare(secondText.ToCStr(), secondText.GetLength(), !(a_order->flags & SortOrder_d6b410::kCaseInsensitive));
            } else if (a_order->flags & SortOrder_d6b410::kCaseInsensitive) {
                result = CompareNoCase(firstText.ToCStr(), secondText.ToCStr());
            } else {
                result = std::strcmp(firstText.ToCStr(), secondText.ToCStr());
            }
            return a_order->Directed(result);
        }
    }
    return result;
}
