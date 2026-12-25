// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// IsTextFieldFocused, movieRoot: GUESS(low)
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxIMETextOwner: STANDIN GUESS(low)
#pragma once

#include "MovieActionQueue_d45490.h"

// A character with text that the user can edit. A partial view: its members are not declared.
class GFxEditTextCharacter : public GFxASCharacter
{
public:
    virtual void Unk_58(void);  // 58
    virtual void Unk_59(void);  // 59
    virtual void Unk_5A(void);  // 5A
    virtual void Unk_5B(void);  // 5B
    virtual void Unk_5C(void);  // 5C
    virtual void Unk_5D(void);  // 5D
    virtual void Unk_5E(void);  // 5E
    virtual void Unk_5F(void);  // 5F
    virtual void Unk_60(void);  // 60
    virtual void Unk_61(void);  // 61
    virtual void Unk_62(void);  // 62
    virtual void Unk_63(void);  // 63
    virtual void Unk_64(void);  // 64
    virtual bool Unk_65(void);  // 65
};

// Knows the movie whose text is edited.
class GFxIMETextOwner
{
public:
    bool IsTextFieldFocused(GFxASCharacter* a_character);  // compared: 0xdd5250

    void*          unk00[3];   // 00
    GFxMovieRoot** movieRoot;  // 18
};
static_assert(sizeof(GFxIMETextOwner) == 0x20, "GFxIMETextOwner size");
