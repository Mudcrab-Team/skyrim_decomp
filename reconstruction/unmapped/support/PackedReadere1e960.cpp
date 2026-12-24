// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe1e960 PackedReadere1e960::ReadPacked30
// CI hash: 0xe1e960 ?ReadPacked30@PackedReadere1e960@@QEBAIIPEAI@Z
// Adapted bodies: none.
#include "PackedReadere1e960.h"

// The two low bits of the first byte say how many bytes follow; each of them adds eight higher bits.
std::uint32_t PackedReadere1e960::ReadPacked30(std::uint32_t a_position, std::uint32_t* a_value) const
{
    std::uint32_t value = data->ByteAt(a_position);
    switch (value & 3) {
    case 0:
        *a_value = value >> 2;
        return 1;
    case 1:
        value >>= 2;
        *a_value = value | (data->ByteAt(a_position + 1) << 6);
        return 2;
    case 2:
        value >>= 2;
        value |= data->ByteAt(a_position + 1) << 6;
        *a_value = value | (data->ByteAt(a_position + 2) << 14);
        return 3;
    }
    value >>= 2;
    value |= data->ByteAt(a_position + 1) << 6;
    value |= data->ByteAt(a_position + 2) << 14;
    *a_value = value | (data->ByteAt(a_position + 3) << 22);
    return 4;
}
