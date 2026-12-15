// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu, MagicMenu::Function953450, MagicMenu::ApplyEquipHand, unk60, handPick: GUESS(low)
// GFxValue, FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, _objectInterface, _type, _value, kNumber, kTypeMask, IsNumber, GetNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

class GFxValue
{
public:
    static constexpr std::uint32_t kNumber = 3;
    static constexpr std::uint32_t kTypeMask = 0x8F;

    bool IsNumber() const { return (_type & kTypeMask) == kNumber; }
    double GetNumber() const { return _value; }

    void* _objectInterface;
    // 08
    std::uint32_t _type;
    // 10
    double _value;
};
static_assert(sizeof(GFxValue) == 0x18, "one script value");

class MagicMenu;

class FxDelegateArgs
{
public:
    // 00
    GFxValue _responseID;
    // 18
    MagicMenu* _handler;
    // 20
    void* _movieView;
    // 28
    const GFxValue* _args;
    // 30
    std::uint32_t _numArgs;
};
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "handler offset");
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "args offset");
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "num args offset");

class MagicMenu
{
public:
    std::uint8_t unk00[0x60];
    // 60
    bool unk60;
    std::uint8_t unk61[7];

    void ApplyEquipHand(BGSEquipSlot* a_handSlot);
    static void Function953450(const FxDelegateArgs& a_callArgs);
};
static_assert(sizeof(MagicMenu) == 0x68, "MagicMenu size");
static_assert(offsetof(MagicMenu, unk60) == 0x60, "MagicMenu flag offset");
