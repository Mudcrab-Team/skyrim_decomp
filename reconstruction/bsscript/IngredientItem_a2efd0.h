// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem: EXE_RTTI
// FORMTYPE, FormType::Ingredient: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class IngredientItem
{
public:
    static constexpr VMTypeID FORMTYPE = 0x1E;  // FormType::Ingredient
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template IngredientItem* UnpackObject<IngredientItem>(Variable& a_value, IVirtualMachine& a_vm);
}
