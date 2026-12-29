// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdcd230 Functiondcd230
// Adapted bodies: none
#include "FreeFunction_dcd230.h"

// Turns a stored text into a script value and gives it to the innermost object.
void Functiondcd230(Loader_dcd230& a_loader, const GString& a_name, const GString& a_value, int a_type)
{
    // The top bit of a string's size is a flag.
    constexpr std::uint64_t kSizeMask = 0x7FFFFFFFFFFFFFFF;

    Object_dcd230* const target = a_loader.objects[a_loader.objectCount - 1];
    Value_dcd230         value;
    switch (a_type) {
    case 0:
        value.SetUndefined();
        break;
    case 1:
        value.SetNull();
        break;
    case 2:
        value.SetBoolean(std::strncmp(a_value.c_str(), g_true1836cb8, 4) == 0);
        break;
    case 3:
        value.SetNumber(std::atof(a_value.c_str()));
        break;
    case 4:
        value.SetString(GASString(a_loader.environment->stringContext.globalContext->stringManager->CreateStringNode(a_value.c_str(), a_value.get_desc()->capacity & kSizeMask)));
        break;
    }

    if (a_loader.inArray) {
        target->PushBack(value);
    } else {
        const MemberFlags_dcd230 flags(0);
        const GASString          name(a_loader.environment->stringContext.globalContext->stringManager->CreateStringNode(a_name.c_str(), a_name.get_desc()->capacity & kSizeMask));
        target->setter.SetMember(a_loader.environment, name, value, flags);
    }
}
