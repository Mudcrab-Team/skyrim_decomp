// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkIstream, isOk: CRASHLOGGER_PDB(59818@2026.10.24)
// m_streamReader: SYMBOLS(fo4-pdb)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// hkStreamReader, Unk00, Unk08, Unk10, GetOk: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkStreamReader
{
public:
    virtual void Unk00() = 0;               // 00
    virtual void Unk08() = 0;               // 08
    virtual void Unk10() = 0;               // 10
    virtual void GetOk(bool* a_ok) = 0;     // 18
};

class hkIstream
{
public:
    bool* isOk(bool* a_ok);

    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    hkStreamReader* m_streamReader;  // 10
};
static_assert(offsetof(hkIstream, m_streamReader) == 0x10, "hkIstream::m_streamReader offset");
