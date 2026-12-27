// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec3320 BSSystemFileStorage::IsGood
// 0xec3340 BSSystemFileStorage::GetSize
// 0xec33f0 BSSystemFileStorage::GetPosition
// CI hash: 0xec3320 ?IsGood@BSSystemFileStorage@@QEAA_NXZ
// Adapted bodies: none
#include "BSSystemFileStorage_ec3320.h"

namespace
{
    extern "C" std::uint32_t __fastcall Helper_ec0710(std::uint32_t* a_file, std::uint64_t* a_outSize);                                    // 0xec0710
    extern "C" std::uint32_t __fastcall Helper_ec0670(std::uint32_t* a_file, std::uint64_t a_offset, std::uint32_t a_origin, std::uint64_t* a_outPos);  // 0xec0670
}

// Returns true when goodForRead is set and the masked attribute bits are all clear.
bool BSSystemFileStorage::IsGood()
{
    if (!goodForRead) {
        return false;
    }
    if ((attributes & 0x5FFFFFFFu) != 0) {
        return false;
    }
    return true;
}

std::uint64_t BSSystemFileStorage::GetSize()
{
    std::uint64_t size = 0;
    if (goodForRead)
    {
        const std::uint32_t err = Helper_ec0710(&attributes, &size);
        attributes = (attributes & 0xA0000000u) | err;
        if (err == 0)
        {
            goodForRead = true;
            return static_cast<std::uint32_t>(size);
        }
    }
    goodForRead = false;
    return size;
}

std::uint64_t BSSystemFileStorage::GetPosition()
{
    std::uint64_t pos = 0;
    if (goodForRead)
    {
        const std::uint32_t err = Helper_ec0670(&attributes, 0, 1, &pos);
        attributes = (attributes & 0xA0000000u) | err;
        if (err == 0)
        {
            goodForRead = true;
            return static_cast<std::uint32_t>(pos);
        }
    }
    goodForRead = false;
    return pos;
}
