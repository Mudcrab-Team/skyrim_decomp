// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the layout of the text character follows thirdparty/scaleform/GFxEditTextCharacter_d9df60.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd9cd90 Functiond9cd90
// Adapted bodies: none
#include "FreeFunction_d9cd90.h"

namespace
{
    constexpr double kTwipsPerPixel = 20.0;
    constexpr float  kTwipsPerPixelF = 20.0f;

    // Rounds to the nearest whole number, halves away from zero.
    inline std::int32_t RoundToInt(double a_value)
    {
        return a_value > 0.0 ? static_cast<std::int32_t>(a_value + 0.5) : static_cast<std::int32_t>(a_value - 0.5);
    }
}

// Moves a text field so that its view corner lands on the given position, or resizes its view; other members go to the base.
bool Functiond9cd90(EditTextCharacter_d9cd90* a_character, StandardMember_d9cd90 a_member, const ScriptValue_d9cd90& a_value, bool a_flag)
{
    switch (a_member) {
    case kX: {
        const Matrix_d9cd90 matrix = a_character->matrix;
        const double        twips = a_value.ToNumber(a_character->GetEnvironment()) * kTwipsPerPixel;
        Point_d9cd90        position(static_cast<float>(twips));
        Point_d9cd90        result;
        matrix.Transform(&result, position);
        position = result;
        position.x -= a_character->view->GetViewRect().left;
        matrix.TransformByInverse(&result, position);
        position = result;
        const ScriptValue_d9cd90 value(position.x / kTwipsPerPixelF);
        if (a_character->SetBaseMember(kX, value, false)) {
            if (a_character->geometry != nullptr) {
                a_character->geometry->x = RoundToInt(twips);
            }
            return true;
        }
        return false;
    }
    case kY: {
        const double        twips = a_value.ToNumber(a_character->GetEnvironment()) * kTwipsPerPixel;
        const Matrix_d9cd90 matrix = a_character->matrix;
        Point_d9cd90        position(0.0f, static_cast<float>(twips));
        Point_d9cd90        result;
        matrix.Transform(&result, position);
        position = result;
        position.y -= a_character->view->GetViewRect().top;
        matrix.TransformByInverse(&result, position);
        position = result;
        const ScriptValue_d9cd90 value(position.y / kTwipsPerPixelF);
        if (a_character->SetBaseMember(kY, value, false)) {
            if (a_character->geometry != nullptr) {
                a_character->geometry->y = RoundToInt(twips);
            }
            return true;
        }
        return false;
    }
    case kWidth: {
        const double       width = a_value.ToNumber(a_character->GetEnvironment());
        const Rect_d9cd90& old = a_character->view->GetViewRect();
        const Rect_d9cd90  rect = Rect_d9cd90::FromWidth(old.left, old.top, old.bottom, static_cast<float>(width * kTwipsPerPixel));
        a_character->view->SetViewRect(rect, 1);
        a_character->ResetLayout();
        return true;
    }
    case kHeight: {
        const double       height = a_value.ToNumber(a_character->GetEnvironment());
        const Rect_d9cd90& old = a_character->view->GetViewRect();
        const Rect_d9cd90  rect = Rect_d9cd90::FromHeight(old.left, old.top, old.right, static_cast<float>(height * kTwipsPerPixel));
        a_character->view->SetViewRect(rect, 1);
        a_character->ResetLayout();
        return true;
    }
    case kXScale:
    case kYScale:
    case kRotation:
    case kMember109:
    case kMember110:
    case kMember111:
        a_character->ResetLayout();
        break;
    }
    if (a_character->SetBaseMember(a_member, a_value, a_flag)) {
        return true;
    }
    return false;
}
