// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name and size from the CrashLogger PDB.
// BSFile, BSFile::size_140C35A50: CRASHLOGGER_PDB(59818@2026.10.24)
// flag58, flagB8, HelperWithCode: GUESS(low)
// unk00..unkB0: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class BSFile
{
public:
    // Helper called with a constant code when flagB8 is clear. Owner and name unknown.
    static void HelperWithCode(std::int32_t a_code);

    void size_140C35A50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    bool          flag58; // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    bool          flagB8; // B8
};
static_assert(offsetof(BSFile, flag58) == 0x58, "BSFile::flag58 offset");
static_assert(offsetof(BSFile, flagB8) == 0xB8, "BSFile::flagB8 offset");
