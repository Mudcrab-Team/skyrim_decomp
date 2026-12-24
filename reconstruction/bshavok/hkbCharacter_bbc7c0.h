// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGenerator, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacter::setup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GeneratorState, unk00, unk18, GeneratorEntry, state, GeneratorTable, entries, CharacterSetup, table, unk10, index, Functionbbc7c0, GetTable, unk58: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbGenerator (hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct GeneratorState
{
    std::uint8_t              unk00[0x18];  // 00
    const hkReferencedObject* unk18;        // 18
};

struct GeneratorEntry
{
    std::uint8_t    unk00[0x10];  // 00
    GeneratorState* state;        // 10
};

struct GeneratorTable
{
    std::uint8_t             unk00[0x10];  // 00
    hkArray<GeneratorEntry*> entries;      // 10
};

struct CharacterSetup
{
    std::uint8_t    unk00[0x38];  // 00
    GeneratorTable* table;        // 38
};

class hkbGenerator : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x118];  // 010
    std::int16_t index;         // 128
};

class hkbCharacter : public hkReferencedObject
{
public:
    void Functionbbc7c0(const hkbGenerator* a_generator);

    // The table of its own, or else the shared one.
    GeneratorTable* GetTable() const
    {
        if (table) {
            return table;
        }
        return setup ? setup->table : nullptr;
    }

    std::uint8_t    unk10[0x40];  // 10
    CharacterSetup* setup;        // 50
    std::uint8_t    unk58[0x10];  // 58
    GeneratorTable* table;        // 68
};
