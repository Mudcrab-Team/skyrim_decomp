// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdce3b0 GASDataObject::SetMember
// CI hash: 0xdce3b0 ?SetMember@GASDataObject@@UEAA_NPEAVGASEnvironment@@AEBVGASString@@AEBVGASValue@@AEBUGASPropFlags@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASDataObject_dce3b0.h"

// Leaves the member named data as it is. The compiler compares the short text in place, so its length is part of the code.
bool GASDataObject::SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags)
{
    if (std::strcmp(a_name.c_str(), "data") == 0) {
        return true;
    }
    return GASObject::SetMember(a_env, a_name, a_value, a_flags);
}
