// Source exposure: mixed (CrashLogger PDB names; through hkDataObjectDict_c5f680.h, Fallout 4 layout hints and sibling symbol-file names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5fa60 hkDataObjectDict_c5fa60::GetReal (CrashLogger: hkDataObjectDict::sub_140B839C0)
// CI hash: 0xc5fa60 ?GetReal@hkDataObjectDict_c5fa60@@QEAAMPEBX@Z
// 0xc5fbf0 hkDataObjectDict_c5fa60::GetVector (CrashLogger: hkDataObjectDict::sub_140B83B50)
// CI hash: 0xc5fbf0 ?GetVector@hkDataObjectDict_c5fa60@@QEAAPEAXPEBXH@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c5fa60.h"

namespace
{
    // The member type of a vector of 4, 8, 12 or 16 numbers; the types follow the one for a single number.
    // noinline: the image has this function as a body of its own at 0xc63cd0 and calls it there; not compared here
    __declspec(noinline) std::uint32_t GetVectorType(std::int32_t a_count)
    {
        return (a_count >> 2) + hkDataObjectDict_c5fa60::kTypeReal;
    }
}

// The number stored under a_key. The value field holds the number itself, not a pointer.
float hkDataObjectDict_c5fa60::GetReal(const void* a_key)
{
    FindResult result;
    FindMember(&result, a_key, kTypeReal);
    return *reinterpret_cast<const float*>(&memberData[result.index].value);
}

// The numbers of the vector stored under a_key.
void* hkDataObjectDict_c5fa60::GetVector(const void* a_key, std::int32_t a_count)
{
    FindResult result;
    FindMember(&result, a_key, GetVectorType(a_count));
    return memberData[result.index].value;
}
