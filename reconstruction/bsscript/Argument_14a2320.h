// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; momusdigital/f4_decomp@ac7151ed; bsscript/Argument_14a21c0.h, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Argument: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view of its own of the class in bsscript/Argument_14a21c0.h, which ends after four value bytes where this function clears eight
// type, value: GUESS(low) STANDIN; as in bsscript/Argument_14a21c0.h
// Function14a2320, a_value, floatValue, valueBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
namespace ByteCode
{
// Partial view of an operand of a compiled script: its kind and eight bytes for the value.
class Argument
{
public:
    // Starts as kind 0 with an empty value.
    // NOTE: original clears the eight value bytes and then sets the number in them to 0 once more; 0x14a2260 and 0x14a22b0,
    // the neighbours that make the two kinds of text operands, do the same.
    Argument() : type(0), valueBytes{} { value = 0; }
    // The class has a destructor, because 0x14a2260 and 0x14a22b0 keep track of whether their result exists.
    ~Argument();  // declared only, not reconstructed here

    // Makes an operand of kind 4, a number with a fraction, that holds a_value.
    static Argument Function14a2320(float a_value);  // compared: 0x14a2320

    std::uint32_t type;  // 000
    union
    {
        std::int32_t value;          // 004
        float        floatValue;     // 004
        char         valueBytes[8];  // 004
    };
};
}
}

static_assert(offsetof(BSScript::ByteCode::Argument, value) == 0x4, "value offset");
static_assert(sizeof(BSScript::ByteCode::Argument) == 0xC, "argument size");
