// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142acc0 Function142acc0
// CI hash: 0x142acc0 ?Function142acc0@@YAHPEBUToken142acc0@@@Z
// Adapted bodies: none.
#include "FreeFunction_142acc0.h"

// Returns the type of the value a token stands for; none for an unknown kind.
int Function142acc0(const Token142acc0* token)
{
    switch (token->kind) {
    case kTokenNone:
        return kValueNone;
    case kToken1:
        return kValue1;
    case kToken2:
        return kValue2;
    case kToken3:
        return kValue3;
    case kToken5:
        return kValue6;
    case kTokenNumber: {
        const char* end = token->text + token->length;
        for (const char* p = token->text; p < end; ++p) {
            if (*p == '.') {
                return kValueReal;
            }
        }
        return kValueInteger;
    }
    case kToken6:
        return kValue7;
    default:
        return kValueNone;
    }
}
