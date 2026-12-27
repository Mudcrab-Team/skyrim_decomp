// Source exposure: mixed (sibling symbol map; pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; NiString::Resize and NiString::Replace from momusdigital/f4_decomp@ac7151ed).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiString, Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// m_kHandle: SYMBOLS(fo4-pdb); offset 00 is confirmed by this function's own accesses
// Unlockeaca30, Functioneaca30: GUESS(low) STANDIN; original owner is unknown
// NiString::Resize, NiString::Replace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_delta, a_extra, a_what, a_with: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Unlockeaca30
{
public:
    static void Functioneaca30(void* a_memory);
};

class NiString
{
public:
    void Deallocate();
    void Resize(std::uint32_t a_delta, std::uint32_t a_extra);  // callee at 0x156e9b0, declared only
    void Replace(const char* a_what, const char* a_with);       // compared: 0x156c2b0

    char* m_kHandle;  // 00
};
static_assert(offsetof(NiString, m_kHandle) == 0x00, "NiString::m_kHandle offset");
