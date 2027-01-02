// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd66250 Functiond66250
// Adapted bodies: none.
#include "FreeFunction_d66250.h"

// Looks at a member that a script sets on a movie clip: notes the button event handlers among them, and hands the three
// members with data for the renderer on to the clip.
void Functiond66250(MovieClipObject_d66250* a_object, StringContext_d66250* a_context, const String_d66250& a_name, const Value_d66250& a_value)
{
    const Ptr_d66250<Sprite_d66250> sprite(a_object->sprite.Lock().get());

    if (!sprite || sprite->GetTopParent(false) != sprite.get()) {
        if (a_name.IsHandlerName()) {
            Value_d66250 present;
            if (!a_object->FindMember(a_context, a_name, &present)) {
                const std::uint16_t mask = GetHandlerMask_d66250(a_context, a_name);
                if (mask != 0) {
                    a_object->handlerMask |= mask;
                }
            }
        }
    }

    if (sprite && a_name.node->IsBuiltin()) {
        const GlobalContext_d66250* const global = a_context->globalContext;
        if (a_name == global->GetBuiltin(GlobalContext_d66250::kRendererString)) {
            sprite->SetRendererString(a_value.ToString(sprite->GetEnvironment()));
        } else if (a_name == global->GetBuiltin(GlobalContext_d66250::kRendererFloat)) {
            sprite->SetRendererFloat(static_cast<float>(a_value.ToNumber(sprite->GetEnvironment())));
        } else if (a_name == global->GetBuiltin(GlobalContext_d66250::kRendererMatrix)) {
            const Ptr_d66250<Object_d66250> object(a_value.ToObject(sprite->GetEnvironment()));
            if (object && object->GetObjectType() == ObjectInterface_d66250::kArray) {
                const ArrayObject_d66250* const array = static_cast<const ArrayObject_d66250*>(object.get());
                const std::size_t               elementCount = array->GetSize();
                const std::int32_t              size = static_cast<std::int32_t>(elementCount) > RendererData_d66250::kMatrixSize
                    ? RendererData_d66250::kMatrixSize
                    : static_cast<std::int32_t>(elementCount);
                float                           matrix[RendererData_d66250::kMatrixSize];
                for (std::uint32_t index = 0; index < static_cast<std::uint32_t>(size); ++index) {
                    matrix[index] = static_cast<float>(array->GetElement(index)->ToNumber(sprite->GetEnvironment()));
                }
                sprite->SetRendererMatrix(matrix, size);
            }
        }
    }
}
