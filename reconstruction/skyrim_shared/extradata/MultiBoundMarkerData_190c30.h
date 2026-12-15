// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// MultiBoundMarkerData, MultiBoundMarkerData::Function190c30, MultiBoundMarkerData::~MultiBoundMarkerData, MultiBoundMarkerData::GetType, MultiBoundMarkerData::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"

// TODO type ExtraDataType: used by value: supply a permitted declaration before compiling.

// ExtraDataType: GUESS(low); incomplete stand-in used only as a return type here
enum class ExtraDataType : std::uint8_t;

class MultiBoundMarkerData : public BSExtraData
{
public:
    virtual ~MultiBoundMarkerData() ;  // 00
    virtual ExtraDataType GetType() const ;  // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const ;  // 02
    bool Function190c30(void* a_file);  // compared: 0x190c30

    // field10, field14, field18: GUESS(low); three words read from the subrecord and byte-swapped conditionally
    std::uint32_t field10;  // 10
    std::uint32_t field14;  // 14
    std::uint32_t field18;  // 18
    std::uint32_t unk1C;    // 1C
};
static_assert(sizeof(MultiBoundMarkerData) == 0x20, "MultiBoundMarkerData size");
