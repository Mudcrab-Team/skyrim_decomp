// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemorySystem, garbageCollect: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00 to Slot14: GUESS(low)
// tlsIndex: GUESS(low)
// TlsGetValue: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

class hkMemorySystem
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 0A
    virtual void Slot11();  // 0B
    virtual void Slot12();  // 0C
    virtual void Slot13(void* a_tls);  // 0D
    virtual void Slot14();  // 0E

    void garbageCollect();

    static std::uint32_t tlsIndex;
};
static_assert(sizeof(hkMemorySystem) == 8, "hkMemorySystem layout differs from the PDB");
