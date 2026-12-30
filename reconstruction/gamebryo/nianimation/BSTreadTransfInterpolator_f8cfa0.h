// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TreadTransf, treadArray, unk20, data, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiKeyBasedInterpolator_f6e600.h"

void operator delete[](void* a_ptr, std::size_t a_size) noexcept;

struct TreadFixedString
{
    ~TreadFixedString();

    const char* _data{ nullptr };  // 00
};

template <class T>
class TreadRefPtr
{
public:
    ~TreadRefPtr()
    {
        T* const prev = ptr;
        if (prev) {
            // Release the shared transform data when its last reference drops.
            const auto count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&prev->_refCount));
            if (count == 0) {
                prev->DeleteThis();
            }
        }
    }

    T* ptr;
};

class BSTreadTransfInterpolator : public NiKeyBasedInterpolator
{
public:
    class TreadTransf
    {
    public:
        ~TreadTransf();

        std::uint8_t     unk00[0x40];  // 00
        TreadFixedString fixedString;  // 40
    };

    ~BSTreadTransfInterpolator() override;

    TreadTransf*           treadArray;  // 18
    std::uint8_t           unk20[0x10]; // 20
    TreadRefPtr<NiObject>  data;        // 30
};
static_assert(sizeof(BSTreadTransfInterpolator::TreadTransf) == 0x48, "TreadTransf size");
static_assert(offsetof(BSTreadTransfInterpolator, treadArray) == 0x18, "treadArray offset");
static_assert(offsetof(BSTreadTransfInterpolator, data) == 0x30, "data offset");
