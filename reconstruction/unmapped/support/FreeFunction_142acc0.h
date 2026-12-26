// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142acc0, Token142acc0, TokenKind142acc0, ValueType142acc0, kind, unk04, text, length, the enumerators: GUESS(low)
#pragma once

#include <cstdint>

// What the parser found. Only the number kind is identified.
enum TokenKind142acc0
{
    kTokenNone = 0,
    kToken1,
    kToken2,
    kToken3,
    kTokenNumber,
    kToken5,
    kToken6
};

// The type of the value a token stands for. A number is either whole or has a decimal point.
enum ValueType142acc0
{
    kValueNone = 0,
    kValue1,
    kValue2,
    kValue3,
    kValueInteger,
    kValueReal,
    kValue6,
    kValue7
};

struct Token142acc0 {
    TokenKind142acc0 kind;       // 00
    std::uint8_t     unk04[20];  // 04
    const char*      text;       // 18
    std::uint64_t    length;     // 20
};

int Function142acc0(const Token142acc0* token);  // compared: 0x142acc0
