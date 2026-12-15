// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x190c30 MultiBoundMarkerData::Function190c30
// Adapted bodies: none
#include "MultiBoundMarkerData_190c30.h"
#include <intrin.h>

// GetCurrentSubRecordType: GUESS(low); a helper on the file argument returning its current subrecord type tag
std::uint32_t GetCurrentSubRecordType(void* a_file);
// ReadSubRecordData: GUESS(low); a helper reading twelve bytes into the destination through the file argument
void ReadSubRecordData(void* a_file, void* a_dst, std::uint32_t a_size);

bool MultiBoundMarkerData::Function190c30(void* a_file)
{
    if (!a_file) {
        return false;
    }
    if (GetCurrentSubRecordType(a_file) != 0x4F424D58) {
        return false;
    }
    ReadSubRecordData(a_file, &field10, 0xC);
    auto* flag = reinterpret_cast<std::uint8_t*>(a_file) + 0x2E9;
    if (*flag) {
        field10 = _byteswap_ulong(field10); // byteswap reverses the stored word order
        field14 = _byteswap_ulong(field14); // byteswap reverses the stored word order
        field18 = _byteswap_ulong(field18); // byteswap reverses the stored word order
    }
    return true;
}
