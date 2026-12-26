// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Function324370.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x324370 Function324370
// CI hash: 0x324370 ?Function324370@@YA_NPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_5_o2.cpp:320
// Adapted bodies: Function324370.
#include "FreeFunction_324370.h"

#include <cstdint>

// Returns true when apText has valid %f format specifiers (no '*' width/precision) and at most 10 of them.
bool Function324370(const char* apText)
{
    std::uint32_t count = 0;
    const char* text = apText;
    bool valid = true;
    std::uint32_t state = 0;
    std::int8_t ch;
loopTop:
    if (text == 0)
        goto endCheck;
    ch = static_cast<std::int8_t>(*text);
    if (ch == 0)
        goto endCheck;
    if (state == 0)
    {
        if (ch == '%')
            state = 1;
        goto increment;
    }
    if (state == 1)
    {
        if (ch == '%')
        {
            state = 0;
            goto increment;
        }
        switch (ch)
        {
        case ' ':
        case '#':
        case '+':
        case '-':
        case '0':
            goto increment;
        }
        state = 2;
    }
    if (state == 2)
    {
        if (isdigit(ch) != 0)
            goto increment;
        if (ch == '.')
        {
            state = 3;
            goto increment;
        }
        if (ch == '*')
        {
            valid = false;
            goto increment;
        }
        state = 5;
    }
    if (!valid)
        goto increment;
    if (static_cast<std::uint32_t>(state - 3) <= 1)
    {
        if (isdigit(ch) != 0)
        {
            state = 4;
            goto increment;
        }
        if (ch == '*')
        {
            valid = false;
            goto increment;
        }
        if (state == 3)
        {
            valid = false;
            goto increment;
        }
    }
    else
    {
        if (state != 5)
            goto increment;
    }
    valid = (ch == 'f');
    state = 0;
    ++count;
increment:
    ++text;
    if (valid)
        goto loopTop;
    return false;
endCheck:
    if (!valid)
        goto falseReturn;
    if (state != 0)
        goto falseReturn;
    if (count > 10)
        goto falseReturn;
    goto trueReturn;
falseReturn:
    return false;
trueReturn:
    return true;
}
