// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations of the callee).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the FO4 layout hint.
// hkBufferedStreamWriter, sub_1409D0B30: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamBufferD27210, FlushToDestination: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// hkStreamWriter, m_stream: SYMBOLS(fo4-pdb)
// unk00, unk08, vfn_0000 to vfn_0028: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "StreamBufferD27210_aaccf0.h"

struct hkStreamWriter
{
    virtual void vfn_0000();  // 00
    virtual void vfn_0008();  // 08
    virtual void vfn_0010();  // 10
    virtual void vfn_0018();  // 18
    virtual void vfn_0020();  // 20
    virtual int  vfn_0028();  // 28
};

class hkBufferedStreamWriter
{
public:
    // unk00, unk08: GUESS(low); unknown fields named by their offsets
    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    // m_stream: SYMBOLS(fo4-pdb)
    hkStreamWriter* m_stream;        // 10

    int sub_1409D0B30();
};
static_assert(offsetof(hkBufferedStreamWriter, m_stream) == 0x10, "m_stream offset");
