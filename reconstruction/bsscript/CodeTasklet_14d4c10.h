// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// CodeTasklet_14d4c10, ResolveAndInvoke, Resolve_14d54c0, Invoke_14d45c0, ScriptValue_14d4c10, Clear_1491a00, ScriptType_14d4c10, raw, type, kind, value, a_target, a_name, a_value, a_flag, a_option, a_count, result: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The type word of a script value; a fresh one is cleared and marked as holding nothing.
struct ScriptType_14d4c10
{
    ScriptType_14d4c10() : raw(0) { kind = 0; }

    union {
        std::uint64_t raw;  // 00
        std::uint32_t kind;  // 00, the low half of the type word
    };
};

// A script value that releases what it holds when it leaves scope.
struct ScriptValue_14d4c10
{
    ScriptValue_14d4c10() : value(0) {}
    ~ScriptValue_14d4c10() { Clear_1491a00(); }

    void Clear_1491a00();

    ScriptType_14d4c10 type;  // 00
    std::uint64_t value;  // 08
};

struct CodeTasklet_14d4c10
{
    bool ResolveAndInvoke(void* a_target, void* a_name, bool a_flag, bool a_option,
                          std::uint32_t a_count);  // compared: 0x14d4c10
    bool Resolve_14d54c0(void* a_name, ScriptValue_14d4c10* a_value);
    bool Invoke_14d45c0(void* a_target, ScriptValue_14d4c10* a_value, bool a_flag, bool a_option,
                        std::uint32_t a_count);
};
