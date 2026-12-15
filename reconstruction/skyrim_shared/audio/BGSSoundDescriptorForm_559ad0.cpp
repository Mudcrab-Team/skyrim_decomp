// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x559ad0 BGSSoundDescriptorForm::Function559ad0
// Adapted bodies: none
#include "BGSSoundDescriptorForm_559ad0.h"

void CRC32SizeOf32(std::uint32_t* a_out, std::uint64_t a_value, std::uint32_t a_seed);

class Function_1e73b0
{
public:
    bool Function1e73b0(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);
};
extern Function_1e73b0 g_spinLockGuardTable;

void BGSSoundDescriptorForm::Function559ad0(std::uint64_t a_value)
{
    std::uint32_t key = 0;
    if (this != nullptr && a_value != 0) {
        CRC32SizeOf32(&key, reinterpret_cast<std::uint64_t>(this), 1);
        bool replaced;
        g_spinLockGuardTable.Function1e73b0(key, a_value, &replaced);
    }
}
