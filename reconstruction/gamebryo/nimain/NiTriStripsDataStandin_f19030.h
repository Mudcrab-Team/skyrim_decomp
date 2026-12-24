// Source exposure: mixed (shape from the sibling decompilation; the pinned image listing; the included Unlockeaca30.h, FreeFunction_f06bb0.h, labelled there).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTriStripsDataStandin::Func00a760c0.
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsDataStandin, SharedData_f19030, SetStrips_f19030: GUESS(low); own names
// unk00, refCount, unk1c, unk08, triangleCount, unk6a, stripCount, stripLengths, stripList, count, lengths, list: GUESS(low)
// Functioneaca30, Unlockeaca30: from bscore/Unlockeaca30.h, labelled there
// Functionf06bb0, Ownerf06bb0: from unmapped/support/FreeFunction_f06bb0.h, labelled there
#pragma once

#include "../../bscore/Unlockeaca30.h"
#include "../../unmapped/support/FreeFunction_f06bb0.h"

// Counted block that may own the strip arrays.
struct SharedData_f19030
{
    unsigned char unk00[0x18];
    unsigned int refCount;
    unsigned char unk1c[4];
};

// Geometry data as far as the strip setter reads it; slot 34 gives the counted block.
struct NiTriStripsDataStandin
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual SharedData_f19030* sharedData();

    unsigned char unk08[0x60];
    unsigned short triangleCount;
    unsigned char unk6a[6];
    unsigned short stripCount;
    unsigned short* stripLengths;
    unsigned short* stripList;

    void SetStrips_f19030(unsigned short count, unsigned short* lengths, unsigned short* list);
};
