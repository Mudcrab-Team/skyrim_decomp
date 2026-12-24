// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkProcessFactory_115a710::getProcessId: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// EnterCriticalSection, LeaveCriticalSection, criticalSection, a, b, index, storedName, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// m_name2creationFunctionData, m_name2creationFunctionCount, m_criticalSection, name: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// hkProcessFactory_115a710, ProcessIdPair_115a710, Functionaa58f0, unk00, unk08, unk24: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// One entry of the factory's table: the name, whose lowest bit is a flag, and two further words.
struct ProcessIdPair_115a710
{
    std::uint64_t name;      // 00
    std::uint64_t unk08[2];  // 08
};

// What the code uses of hkProcessFactory: m_name2creationFunctionData, m_name2creationFunctionCount and m_criticalSection; the unknown members only keep the places.
struct hkProcessFactory_115a710
{
    // Under the lock, compares the name with each entry's name, where a null name matches only a null entry, and returns the first matching index or -1.
    int getProcessId(char const* name);

    std::uint64_t          unk00[3];                      // 00
    ProcessIdPair_115a710* m_name2creationFunctionData;   // 18
    int                    m_name2creationFunctionCount;  // 20
    std::uint32_t          unk24;                         // 24
    void*                  m_criticalSection;             // 28
};

extern "C" __declspec(dllimport) void EnterCriticalSection(void* criticalSection);  // imported from Windows
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* criticalSection);  // imported from Windows
int Functionaa58f0(const char* a, const char* b);  // callee at 0xaa58f0
