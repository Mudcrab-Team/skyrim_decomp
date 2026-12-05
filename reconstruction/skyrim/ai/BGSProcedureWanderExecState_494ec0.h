// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureWanderExecState, sub_140432E50: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08..unk30, procedureMode, VSlot00..VSlot1F, HandleNoMode, HandleModes, HasVirtualSlot1F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureWanderExecState
{
public:
    virtual void VSlot00();  // 00
    virtual void VSlot01();  // 01
    virtual void VSlot02();  // 02
    virtual void VSlot03();  // 03
    virtual void VSlot04();  // 04
    virtual void VSlot05();  // 05
    virtual void VSlot06();  // 06
    virtual void VSlot07();  // 07
    virtual void VSlot08();  // 08
    virtual void VSlot09();  // 09
    virtual void VSlot0A();  // 0A
    virtual void VSlot0B();  // 0B
    virtual void VSlot0C();  // 0C
    virtual void VSlot0D();  // 0D
    virtual void VSlot0E();  // 0E
    virtual void VSlot0F();  // 0F
    virtual void VSlot10();  // 10
    virtual void VSlot11();  // 11
    virtual void VSlot12();  // 12
    virtual void VSlot13();  // 13
    virtual void VSlot14();  // 14
    virtual void VSlot15();  // 15
    virtual void VSlot16();  // 16
    virtual void VSlot17();  // 17
    virtual void VSlot18();  // 18
    virtual void VSlot19();  // 19
    virtual void VSlot1A();  // 1A
    virtual void VSlot1B();  // 1B
    virtual void VSlot1C();  // 1C
    virtual void VSlot1D();  // 1D
    virtual void VSlot1E();  // 1E
    virtual void VSlot1F();  // 1F

    // Reads the vtable entry at slot 31 (offset 0xF8) and reports whether it is set.
    bool HasVirtualSlot1F()
    {
        void* const* vtable = *reinterpret_cast<void* const* const*>(this);
        return vtable[31] != nullptr;
    }

    void HandleNoMode(BGSProcedureWanderExecState** a_state, void* a_extra);
    void HandleModes(BGSProcedureWanderExecState** a_state, void* a_extra);

    void sub_140432E50(BGSProcedureWanderExecState** a_state, void* a_extra);

    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    std::uint32_t unk30;          // 30
    std::uint32_t procedureMode;  // 34
};
static_assert(offsetof(BGSProcedureWanderExecState, procedureMode) == 0x34, "procedureMode offset");
