// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB names and layout and CommonLibSSE-NG declarations through NiTextKey_f98580.h).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTextKey, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low)
#pragma once

#include "NiTextKey_f98580.h"

class NiStream
{
public:
    virtual void Slot00();  // slot 00
    virtual void Slot01();  // slot 01
    virtual void Slot02();  // slot 02
    virtual void Slot03();  // slot 03
    virtual void Slot04();  // slot 04
    virtual void Slot05();  // slot 05
    virtual void Slot06();  // slot 06
    virtual void Slot07();  // slot 07
    virtual bool Slot08(void* a_field);  // slot 08 (offset 0x40)
};
