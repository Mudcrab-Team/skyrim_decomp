// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// VariableIntArrayImplementation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// VariableIntArrayImplementation::setAll: CRASHLOGGER_PDB(59818@2026.10.24)
// VariableIntArrayImplementation::setSize, VariableIntArrayImplementation::setInt: GUESS(low)
#pragma once

#include <cstdint>

class VariableIntArrayImplementation
{
public:
    virtual ~VariableIntArrayImplementation();  // 00 external
    virtual void Slot01();                      // 01 external
    virtual void Slot02();                      // 02 external
    virtual void Slot03();                      // 03 external
    virtual void setSize(std::int32_t a_size);  // 04 external
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void setInt(std::int32_t a_index, std::int64_t a_value);  // 14 external
    virtual void setAll(const std::int64_t* a_values, std::int32_t a_count);  // compared: 0xc62e10
};
