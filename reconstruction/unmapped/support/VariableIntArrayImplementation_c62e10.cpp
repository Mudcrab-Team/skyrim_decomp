// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc62e10 VariableIntArrayImplementation::setAll
// Adapted bodies: none
#include "VariableIntArrayImplementation_c62e10.h"

// Resizes the variable-width integer array and populates each element from a_values.
void VariableIntArrayImplementation::setAll(const std::int64_t* a_values, std::int32_t a_count)
{
    setSize(a_count);
    for (std::int32_t i = 0; i < a_count; ++i) {
        setInt(i, a_values[i]);
    }
}
