// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj17b1560, g_unk20cdd88: GUESS(low) STANDIN; a partial view: only the bases and the virtual functions are declared
// Interface1a2dbd8, Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low) STANDIN; the class has no run-time type information, only its virtual table at 0x1a2dbd8 is known
#pragma once

// An interface whose virtual table is at 0x1a2dbd8.
class Interface1a2dbd8
{
public:
    virtual ~Interface1a2dbd8() {}  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
};

class Obj17b1560 : public Interface1a2dbd8
{
public:
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
};
