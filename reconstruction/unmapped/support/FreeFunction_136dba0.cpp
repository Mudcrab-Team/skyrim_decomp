// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x136dba0 Function136dba0
// CI hash: 0x136dba0 ?Function136dba0@@YAXPEAVJsonBuilder@_impl@bnet@@PEBDPEBUOptional136dba0@@@Z
// Adapted bodies: Function136dba0 follows Function134d630 (unmapped/support/FreeFunction_134d630.cpp), with the test for a missing value added.
#include "FreeFunction_136dba0.h"

// Appends the name and the value to the entry, unless the value is missing.
void Function136dba0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const Optional136dba0* a_value)
{
    if (a_value->present) {
        PrepareJsonValue1301110(a_builder);
        Function13005b0(a_builder, a_name);
        AppendText_128b8d0(a_builder, MakeJsonNumber_13003d0(a_value->value).Get());
    }
}
