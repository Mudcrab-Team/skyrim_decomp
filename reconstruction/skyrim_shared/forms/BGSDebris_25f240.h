// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSModelDB, BSModelDB::Demand: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDebris_25f240, LoadModel, ModelArgs_25f240, unk00, unk04, unk08, unk09, unk0A, unk0B, UseModel_25f2b0, a_path, a_model, a_out, a_args: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// The request options passed with a model demand; only the values this caller sets are known.
struct ModelArgs_25f240
{
    std::uint32_t unk00 = 0;  // 00
    std::uint32_t unk04 = 3;  // 04
    bool unk08 = true;        // 08
    bool unk09 = false;       // 09
    bool unk0A = true;        // 0A
    bool unk0B = true;        // 0B
};
static_assert(sizeof(ModelArgs_25f240) == 0xC, "model request size");

class BSModelDB
{
public:
    static std::uint32_t Demand(const char* a_path, NiPointer<NiRefObject>* a_out, const ModelArgs_25f240* a_args);
};

void UseModel_25f2b0(NiRefObject* a_model);

// The placeholder owner of the model loading helper.
struct BGSDebris_25f240
{
    static void LoadModel(const char* a_path);  // compared: 0x25f240
};
