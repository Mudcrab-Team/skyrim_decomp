// Source exposure: binary-analysis
// Code origin: twin of the matched 0xeb97c0 (reconstruction/bssystem/ArchiveFile_eb97c0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: none
// ArchiveFile: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Functioneb9bf0: GUESS(low); provisional member name
#pragma once
#include <cstdint>
#include <cstddef>


class ArchiveFile
{
public:
    std::uint8_t unknown00[0x170];
    unsigned position;
    unsigned length;
    unsigned Read(void*, unsigned);

    unsigned Functioneb9bf0(void* output, unsigned count);
};
