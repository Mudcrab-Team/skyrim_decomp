// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xed100 ConcreteFormFactory_BGSMovementType_127_::Func1
// Adapted bodies: none
// ConcreteFormFactory_BGSMovementType_127_, GlobalState_ed100, g_state_ed100, g_table_ed100, ClearMem_ed100, Dtor_ed100, RegisterAtExit_ed100: GUESS(low) STANDIN
// ConcreteFormFactory_BGSMovementType_127_::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalState_ed100
{
    std::uint32_t unk_00;
    std::uint32_t field_04;
    std::uint32_t field_08;
    std::uint32_t field_0c;
    void* table_10;
    std::uint8_t unk_18[0xc00];
    std::uint64_t tail_c18;
};

extern GlobalState_ed100 g_state_ed100;
extern std::uint8_t g_table_ed100[];

void* ClearMem_ed100(void* dst, int val, std::size_t len);
void Dtor_ed100();
int RegisterAtExit_ed100(void (*fn)());

class ConcreteFormFactory_BGSMovementType_127_
{
public:
    static int Func1();
};
