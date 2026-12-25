// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptFunction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, refCount, FunctionRef, Clear, SetFlags, SetLocals, Reset, function, locals, flags, GFxScriptValue, GetFunction, type: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptFunction
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
struct FunctionRef
{
    // Forgets the contents.
    void Clear()
    {
        function = nullptr;
        locals = nullptr;
    }
    void SetFlags(std::uint8_t a_flags) { flags = a_flags; }
    void SetLocals(void* a_locals, bool a_isOwned);  // callee at 0xd17890

    // Takes a function and counts it, without locals.
    void Reset(ScriptFunction* a_function)
    {
        function = a_function;
        if (!(flags & 2) && a_function) {
            a_function->refCount = (a_function->refCount + 1) & 0x8FFFFFFF;
        }
        locals = nullptr;
    }

    ScriptFunction* function;  // 00
    void*           locals;    // 08
    std::uint8_t    flags;     // 10
};
class GFxScriptValue
{
public:
    FunctionRef GetFunction() const;

    std::uint8_t    type;      // 00
    ScriptFunction* function;  // 08
    void*           locals;    // 10
    std::uint8_t    flags;     // 18
};
