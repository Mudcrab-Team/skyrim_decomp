// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj17b16b0, g_unk20cdfe8: GUESS(low) STANDIN; a partial view: only the bases and the virtual functions are declared
// Interface1a3c260, Slot01, Slot02, Slot03: GUESS(low) STANDIN; the class has no run-time type information, only its virtual table at 0x1a3c260 is known
#pragma once

// An interface whose virtual table is at 0x1a3c260.
class Interface1a3c260
{
public:
    virtual ~Interface1a3c260() {}  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03() = 0;  // 03
};

class Obj17b16b0 : public Interface1a3c260
{
public:
    void Slot03() override;
};
