// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Hazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectREFR: STANDIN EXE_RTTI
// Hazard::Unk_A3, Hazard::OnAddCellPerformQueueReference, Hazard::IsPermanent: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectCELL: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../forms/TESForm.h"

class TESObjectCELL;

class TESObjectREFR : public TESForm
{
public:
};

class Hazard : public TESObjectREFR
{
public:
    void Unk_A3();  // compared: 0x7ee090
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const;  // compared: 0x7ee9c0
    bool IsPermanent() const;  // compared: 0x7ee8d0
    // Hazard::FinishLoadGame_1407410C0: CRASHLOGGER_PDB(59818@2026.10.24)
    void FinishLoadGame_1407410C0();  // compared: 0x7ee630
    void Function7ee870();  // compared: 0x7ee870
    // Function7ee940 is excluded from this change; see the note in Hazard.cpp.
};
