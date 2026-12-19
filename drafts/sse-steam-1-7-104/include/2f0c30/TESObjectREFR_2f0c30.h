// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations follow the TESObjectREFR_2e7310 unit, as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, NiPoint3, AddChange, formType, data, angle, loadedData, LOADED_REF_DATA, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2f0c30, ResetStartingPosition2e7310, AsActor, kActorFormType, kChangeAngle, kAngleChanged, IsAngleChanged, kTwoPi, Unk_00 to Unk_09, gap*: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Actor;

struct LOADED_REF_DATA
{
    static constexpr std::uint16_t kAngleChanged = 1 << 4;

    bool IsAngleChanged() const { return (flags >> 4) & 1; }

    std::uint8_t  gap00[0x28];  // 00
    std::uint16_t flags;        // 28
};
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "flags offset");

class TESObjectREFR
{
public:
    static constexpr std::uint8_t  kActorFormType = 0x3E;
    static constexpr std::uint32_t kChangeAngle = 1 << 1;

    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    Actor* AsActor();

    void ResetStartingPosition2e7310();
    void Function2f0c30(const NiPoint3& a_angle);

    std::uint8_t     gap08[0x12];     // 08
    std::uint8_t     formType;        // 1A
    std::uint8_t     gap1B[0x2D];     // 1B
    NiPoint3         angle;           // 48
    std::uint8_t     gap54[0x14];     // 54
    LOADED_REF_DATA* loadedData;      // 68
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType offset");
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "angle offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}
