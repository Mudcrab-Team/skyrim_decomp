// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only. Stamped as a twin of matched 0xcfc990 (thirdparty/scaleform/GString_cfc990): source copied, names replaced by placeholders.
// Ownercfd170: GUESS(low) STANDIN
// capacity, refCount, data: GUESS(low) STANDIN
#pragma once
#include "GString_cfc990.h"

class Ownercfd170
{
public:
    struct DataDesc
    {
        void AddRef()
        {
            // The descriptor can be shared by strings on several threads.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), 1);
        }

        std::size_t           capacity;  // 00
        volatile std::int32_t refCount;  // 08
        char                  data[1];   // 0C
    };
    static_assert(sizeof(DataDesc) == 0x10, "Ownercfd170::DataDesc size");

    Ownercfd170(const char* a_rhs);

    Ownercfd170& operator=(const char* a_rhs);

    // The empty descriptor every new string starts from.
    static DataDesc NullData;

    DataDesc* pData;  // 00
};
static_assert(sizeof(Ownercfd170) == 0x8, "Ownercfd170 size");
