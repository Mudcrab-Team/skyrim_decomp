// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkBsdSocket, hkBsdSocket::~hkBsdSocket, hkBsdSocket::Func4_1409DEB90: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBsdSocketPart, unk08, unk20, unk38, m_base, m_partA, m_partB: GUESS(low); component type and unknown fields named by offsets
#pragma once

#include <cstddef>
#include <cstdint>

// Polymorphic component with an empty inline destructor; three stores of its table are seen.
class hkBsdSocketPart
{
public:
    virtual ~hkBsdSocketPart() noexcept {}

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkBsdSocketPart) == 0x10, "hkBsdSocketPart size");

class hkBsdSocket : public hkBsdSocketPart
{
public:
    hkBsdSocket();
    virtual ~hkBsdSocket() noexcept;

    void Func4_1409DEB90() noexcept;

    hkBsdSocketPart m_partA;  // 10
    std::uint64_t   unk20;    // 20
    hkBsdSocketPart m_partB;  // 28
    std::uint64_t   unk38;    // 38
    std::uint64_t   m_socket; // 40
};
static_assert(offsetof(hkBsdSocket, m_partA) == 0x10, "hkBsdSocket::m_partA offset");
static_assert(offsetof(hkBsdSocket, m_partB) == 0x28, "hkBsdSocket::m_partB offset");
