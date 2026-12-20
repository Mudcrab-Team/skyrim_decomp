// Source exposure: binary-analysis (the pinned image listing: this-adjustments and jump target only).
// Code origin: original; stand-in bases placed at the observed this-adjustments, the pattern of the matched adjustor units on main; no body copied.
// SPDX-License-Identifier: CC0-1.0
// Ownere6c4d0, Ownere6c4d0Base00, Ownere6c4d0Base10, Ownere6c4d0Base00::unk08: GUESS(low) STANDIN; not identified, the class is named after the deleting destructor its adjustors jump to (0xe6c4d0)
#pragma once

#include <cstdint>

// Partial view of the base at 0x00: a vtable and unknown contents up to the next base.
class Ownere6c4d0Base00
{
public:
    virtual ~Ownere6c4d0Base00();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(Ownere6c4d0Base00) == 0x10, "extent up to the next base");

// Partial view of the base at 0x10: only its vtable is known.
class Ownere6c4d0Base10
{
public:
    virtual ~Ownere6c4d0Base10();
};

// Owner class; its deleting destructor (0xe6c4d0) is the jump target of the adjustors.
class Ownere6c4d0 : public Ownere6c4d0Base00, public Ownere6c4d0Base10
{
public:
    Ownere6c4d0();
    ~Ownere6c4d0() override;
};
