// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/BSIInputDevice.h for BSIInputDevice.
// BSInputDevice, BSInputDevice::Functiond6eeb0, BSInputDevice::~BSInputDevice, BSInputDevice::GetKeyMapping, BSInputDevice::GetMappingKey, BSInputDevice::GetMappedKeycode, BSInputDevice::IsEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low); bucket count, sentinel and table fields are guessed from offsets the body reads
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString;

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice() {}
};

class BSInputDevice : public BSIInputDevice
{
public:
    virtual ~BSInputDevice() ;  // 00
    virtual bool GetKeyMapping(std::uint32_t a_key, BSFixedString& a_mapping) ;  // 04
    virtual std::uint32_t GetMappingKey(BSFixedString a_mapping) ;  // 05
    virtual bool GetMappedKeycode(std::uint32_t a_key, std::uint32_t& outKeyCode) ;  // 06
    virtual bool IsEnabled() const ;  // 07
    std::int32_t Functiond6eeb0(void* const& a_keyHolder);  // compared: 0xd6eeb0

    std::uint8_t unk08[0x44];  // 08
    std::uint32_t bucketCount4C;  // 4C
    std::uint8_t unk50[0x8];  // 50
    void* sentinel58;  // 58
    std::uint8_t unk60[0x8];  // 60
    void* table68;  // 68
};
static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice size");
static_assert(offsetof(BSInputDevice, bucketCount4C) == 0x4C, "bucketCount4C offset");
static_assert(offsetof(BSInputDevice, sentinel58) == 0x58, "sentinel58 offset");
static_assert(offsetof(BSInputDevice, table68) == 0x68, "table68 offset");
