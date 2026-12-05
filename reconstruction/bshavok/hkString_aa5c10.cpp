// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa5c10 hkString::beginsWith
// CI hash: 0xaa5c10 ?beginsWith@hkString@@SA?AVhkStringMatch@@PEBD0@Z
// Adapted bodies: none
#include "hkString_aa5c10.h"

// Reports whether a_str starts with a_prefix. An empty prefix matches. The comparison
// stops at the first character that differs.
hkStringMatch hkString::beginsWith(const char* a_str, const char* a_prefix)
{
    hkStringMatch result;
    char c = *a_prefix;
    if (c != 0) {
        std::ptrdiff_t delta = a_str - a_prefix;
        do {
            if (a_prefix[delta] != c) {
                result.value = false;
                return result;
            }
            ++a_prefix;
            c = *a_prefix;
        } while (c != 0);
    }
    result.value = true;
    return result;
}
