// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkString, beginsWith: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringMatch, value: GUESS(low)
#pragma once

#include <cstddef>

// Result type of hkString::beginsWith: a single flag, with a hand-written copy constructor.
class hkStringMatch
{
public:
    hkStringMatch() = default;
    hkStringMatch(const hkStringMatch& a_other) : value(a_other.value) {}

    bool value;  // 00
};

class hkString
{
public:
    static hkStringMatch beginsWith(const char* a_str, const char* a_prefix);
};
