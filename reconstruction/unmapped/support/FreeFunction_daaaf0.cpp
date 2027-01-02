// Source exposure: mixed (the pinned image listing; the merged repository header named in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xdaaaf0 Functiondaaaf0
// Adapted bodies: none.
#include "FreeFunction_daaaf0.h"

#include <cstring>

namespace
{
// Resolves the transform object's target character handle when present.
inline Character_daaaf0* ResolveTarget_daaaf0(const TransformObject_daaaf0* a_self)
{
    return a_self->targetHandle ? ResolveCharacter_daaaf0(a_self->movieRoot, a_self->targetHandle) : nullptr;
}
}

// Reads special transform properties (bounds, color transform, matrix, and concatenated forms) on a transform object.
bool Functiondaaaf0(
    TransformObject_daaaf0* a_self,
    Environment_daaaf0* a_env,
    const ScriptString_daaaf0& a_name,
    ScriptValue_daaaf0* a_val)
{
    const char* const prop = a_name.node->data;

    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(prop, "pixelBounds") == 0)
    {
        bool handled = true;
        CharacterPtr_daaaf0 target(ResolveTarget_daaaf0(a_self));
        if (target.ptr)
        {
            RectF_daaaf0 bounds;
            target.ptr->GetBounds(&bounds, target.ptr->matrix);

            const double top = static_cast<int>(bounds.top / 20.0f + 0.5f);
            const double left = static_cast<int>(bounds.left / 20.0f + 0.5f);
            RectD_daaaf0 rect(
                left,
                top,
                static_cast<int>((bounds.right - bounds.left) / 20.0f + 0.5f) + left,
                static_cast<int>((bounds.bottom - bounds.top) / 20.0f + 0.5f) + top);

            a_self->pixelBoundsObj->SetNumbers(a_env, rect);
            a_val->SetAsObject(a_self->pixelBoundsObj);
        }
        else
        {
            a_val->SetUndefined();
            handled = false;
        }
        return handled;
    }
    // literal: OBSERVED; comparison selected by length
    else if (std::strcmp(prop, "colorTransform") == 0)
    {
        bool handled = true;
        CharacterPtr_daaaf0 target(ResolveTarget_daaaf0(a_self));
        if (target.ptr)
        {
            a_self->colorTransformObj->cxform = target.ptr->cxform;
            a_val->SetAsObject(a_self->colorTransformObj);
        }
        else
        {
            a_val->SetUndefined();
            handled = false;
        }
        return handled;
    }
    // literal: OBSERVED; compared inline
    else if (std::strcmp(prop, "matrix") == 0)
    {
        bool handled = true;
        CharacterPtr_daaaf0 target(ResolveTarget_daaaf0(a_self));
        if (target.ptr)
        {
            Matrix2D_daaaf0 m = target.ptr->matrix;
            SetMatrixTwips_daaaf0(a_self->matrixObj, &a_env->stringContext, m);
            a_val->SetAsObject(a_self->matrixObj);
        }
        else
        {
            a_val->SetUndefined();
            handled = false;
        }
        return handled;
    }
    // literal: OBSERVED; comparison selected by length
    else if (std::strcmp(prop, "concatenatedColorTransform") == 0)
    {
        Cxform_daaaf0 cx;
        {
            CharacterPtr_daaaf0 target(ResolveTarget_daaaf0(a_self));
            if (target.ptr)
            {
                Character_daaaf0* cur = target.ptr;
                while (cur != nullptr)
                {
                    cx.Prepend(cur->cxform);
                    cur = cur->parent;
                }
            }
        }

        ObjectPtr_daaaf0<ColorTransformObject_daaaf0> obj(
            new (a_env->stringContext.globalContext->heap) ColorTransformObject_daaaf0(a_env));
        obj.ptr->cxform = cx;
        *a_val = ScriptValue_daaaf0(obj.ptr);
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    else if (std::strcmp(prop, "concatenatedMatrix") == 0)
    {
        Matrix2D_daaaf0 m;
        {
            CharacterPtr_daaaf0 target(ResolveTarget_daaaf0(a_self));
            if (target.ptr)
            {
                Character_daaaf0* cur = target.ptr;
                while (cur != nullptr)
                {
                    m.Prepend(cur->matrix);
                    cur = cur->parent;
                }
            }
        }

        ObjectPtr_daaaf0<MatrixObject_daaaf0> obj(
            new (a_env->stringContext.globalContext->heap) MatrixObject_daaaf0(a_env));
        SetMatrixTwips_daaaf0(obj.ptr, &a_env->stringContext, m);
        *a_val = ScriptValue_daaaf0(obj.ptr);
        return true;
    }

    return a_self->GetBaseMember(a_env, a_name, a_val);
}
