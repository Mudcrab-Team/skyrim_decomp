// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// UI_DialogMessage, UI_Dialog: CRASHLOGGER_PDB(59818@2026.10.24); classes and constructors
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk54, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, field50, ptrA8: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Dialog
{
public:
    virtual ~UI_Dialog();

    UI_Dialog();
};

class UI_DialogMessage : public UI_Dialog
{
public:
    virtual ~UI_DialogMessage();

    UI_DialogMessage();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::int32_t  field50;  // 50
    std::uint32_t unk54;  // 54
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    void*         ptrA8;  // A8
};
static_assert(offsetof(UI_DialogMessage, field50) == 0x50, "field50 offset");
static_assert(offsetof(UI_DialogMessage, ptrA8) == 0xA8, "ptrA8 offset");
