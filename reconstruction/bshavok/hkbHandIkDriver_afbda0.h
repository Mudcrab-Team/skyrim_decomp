// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkDriver: EXE_RTTI STANDIN; only what these functions need is declared
// hkbHandIkControlData, unk10, hkaTwoJointsData, HandInfo, unk00, unk30, hands: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class __declspec(novtable) hkbHandIkControlData;
class hkbHandIkControlData : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x20];  // 10
};

class __declspec(novtable) hkaTwoJointsData;
class hkaTwoJointsData : public hkReferencedObject
{
public:
    std::uint8_t unk10[0xB0];  // 10
};

// What the driver keeps for one hand.
struct HandInfo
{
    hkbHandIkControlData unk00;  // 00
    hkaTwoJointsData     unk30;  // 30
};

class __declspec(novtable) hkbHandIkDriver;
class hkbHandIkDriver : public hkReferencedObject
{
public:
    ~hkbHandIkDriver() override;

    hkArray<HandInfo> hands;  // 10
};
